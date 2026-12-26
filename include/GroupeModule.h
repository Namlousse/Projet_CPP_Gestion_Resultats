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
    GroupeModule(string, string, double, vector<Matiere>);
    string getIdGM() const;
    string getNomGM() const;
    double getCoefGM() const;
    vector<Matiere> getMatieres() const;
    void setIdGM(string);
    void setNomGM(string);
    void setCoefGM(double);

    void setMatieres(vector<Matiere>);
    void ajouterMatiere(Matiere);
    friend ostream& operator<<(ostream& os, const GroupeModule& gm);
};
#endif
