#ifndef GESTIONRESULTATS_H
#define GESTIONRESULTATS_H

#include "Enseignant.h"
#include "Groupe.h"
#include "Note.h"
#include <string>
#include <vector>

class GestionResultats {
private:
    std::vector<Enseignant> enseignants;
    std::vector<Groupe> groupes;
    std::vector<Note> notes;

public:
    GestionResultats();
    explicit GestionResultats(const std::vector<Note>& notes);

    // Membre 3 : Calculs
    double moyenneMatiere(int numInscription, const std::string& idMatiere) const;
    double moyenneGroupeModule(int numInscription, const GroupeModule& gm) const;
    double moyenneGenerale(int numInscription, const Groupe& g) const;
    std::string resultat(double moyenne) const;
    std::string mention(double moyenne) const;

    // Membre 4 : Affichage PV & Gestion CRUD (TODO: ajouter methodes ajout/suppression/modification)
    void afficherPV(const Groupe& g) const;
};

#endif
