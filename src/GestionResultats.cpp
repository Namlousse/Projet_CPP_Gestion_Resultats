#include "GestionResultats.h"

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
