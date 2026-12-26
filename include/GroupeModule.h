#ifndef GROUPEMODULE_H
#define GROUPEMODULE_H
#include <string>
#include <vector>
#include <iostream>
#include "Matiere.h"
using namespace std;

class GroupeModule {
private:
    string idGM, nomGM;
    double coefGM;
    vector<Matiere> matieres;
public:
    GroupeModule();
    GroupeModule(string idGM, string nomGM, double coefGM, vector<Matiere> matieres);
    string getIdGM() const;
    string getNomGM() const;
    double getCoefGM() const;
    vector<Matiere> getMatieres() const;
    void setIdGM(string idGM);
    void setNomGM(string nomGM);
    void setCoefGM(double coefGM);

    void setMatieres(vector<Matiere> matieres);
    void ajouterMatiere(Matiere m);
    friend ostream& operator<<(ostream& os, const GroupeModule& gm);
};
#endif
