#include "GestionResultats.h"
using namespace std;

GestionResultats::GestionResultats() = default;

GestionResultats::GestionResultats(const std::vector<Note>& notes) : notes(notes) {}

double GestionResultats::moyenneMatiere(int numInscription, const std::string& idMatiere) const {
    double somme = 0;
    double totalCoef = 0;

    // Poids en pourcentage : seuls les controles presents sont comptes.
    constexpr int COEF_DS = 30;
    constexpr int COEF_TP = 20;
    constexpr int COEF_EXAMEN = 50;
    for (const Note& note : notes) {
        if (note.getNumInscription() == numInscription && note.getIdMatiere() == idMatiere) {
            const std::string type = note.getType();
            const int coef = (type == "DS") ? COEF_DS : (type == "TP") ? COEF_TP : COEF_EXAMEN;
            somme += note.getValeur() * coef;
            totalCoef += coef;
        }
    }
    return totalCoef == 0 ? 0.0 : somme / totalCoef;
}

double GestionResultats::moyenneGroupeModule(int numInscription, const GroupeModule& gm) const {
    double somme = 0;
    double totalCoef = 0;

    for (const Matiere& matiere : gm.getMatieres()) {
        somme += moyenneMatiere(numInscription, matiere.getIdMatiere()) * matiere.getCoef();
        totalCoef += matiere.getCoef();
    }
    return totalCoef == 0 ? 0.0 : somme / totalCoef;
}

double GestionResultats::moyenneGenerale(int numInscription, const Groupe& g) const {
    double somme = 0;
    double totalCoef = 0;

    for (const GroupeModule& gm : g.getModules()) {
        somme += moyenneGroupeModule(numInscription, gm) * gm.getCoefGM();
        totalCoef += gm.getCoefGM();
    }
    return totalCoef == 0 ? 0.0 : somme / totalCoef;
}

std::string GestionResultats::resultat(double moyenne) const {
    return moyenne >= 10 ? "Admis" : "Ajourné";
}

std::string GestionResultats::mention(double moyenne) const {
    if (moyenne >= 18) return "Excellent";
    if (moyenne >= 16) return "Très Bien";
    if (moyenne >= 14) return "Bien";
    if (moyenne >= 12) return "Assez Bien";
    if (moyenne >= 10) return "Passable";
    return "";
}

// Membre 4 : TODO - Implementer afficherPV et les operations d'ajout / suppression / modification
void GestionResultats::afficherPV(const Groupe& g) const {
    vector<GroupeModule> modules = g.getModules();
    vector<Etudiant> etudiants = g.getEtudiants();

    cout << endl << "=== PV : " << g.getNiveau() << " " << g.getDiplome()
         << " " << g.getSpecialite() << " G" << g.getNumGroupe() << " ===" << endl;

    // En-tete
    cout << "Num_insc | Nom | Prenom";
    for (int i = 0; i < modules.size(); i++) {
        vector<Matiere> matieres = modules[i].getMatieres();
        for (int j = 0; j < matieres.size(); j++) {
            cout << " | " << matieres[j].getNomMatiere()
                 << " (" << matieres[j].getCoef() << ")";
        }
        cout << " | MoyGM " << modules[i].getNomGM()
             << " (" << modules[i].getCoefGM() << ")";
    }
    cout << " | Moyenne | Resultat | Mention" << endl;

    // Lignes des etudiants
    for (int i = 0; i < etudiants.size(); i++) {
        int num = etudiants[i].getNumInscription();
        cout << num << " | " << etudiants[i].getNom()
             << " | " << etudiants[i].getPrenom();

        for (int j = 0; j < modules.size(); j++) {
            vector<Matiere> matieres = modules[j].getMatieres();
            for (int k = 0; k < matieres.size(); k++) {
                string idMat = matieres[k].getIdMatiere();
                bool aUneNote = false;
                for (int n = 0; n < notes.size(); n++) {
                    if (notes[n].getNumInscription() == num &&
                        notes[n].getIdMatiere() == idMat) {
                        aUneNote = true;
                        break;
                    }
                }
                if (aUneNote) {
                    cout << " | " << moyenneMatiere(num, idMat);
                } else {
                    cout << " | ABS";
                }
            }
            cout << " | " << moyenneGroupeModule(num, modules[j]);
        }

        double moyGen = moyenneGenerale(num, g);
        cout << " | " << moyGen
             << " | " << resultat(moyGen)
             << " | " << mention(moyGen) << endl;
    }
}