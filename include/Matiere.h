#ifndef MATIERE_H
#define MATIERE_H
#include <string>
#include <iostream>
using namespace std;

class Matiere {
private:
    string idMatiere, nomMatiere;
    double coef;
    int idEnseignant;
public:
    Matiere();
    Matiere(string, string, double, int);
    string getIdMatiere() const;
    string getNomMatiere() const;
    double getCoef() const;
    int getIdEnseignant() const;
    void setIdMatiere(string);
    void setNomMatiere(string);
    void setCoef(double);
    void setIdEnseignant(int);
    friend ostream& operator<<(ostream& os, const Matiere& m);
};
#endif
