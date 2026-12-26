#include "Matiere.h"
#include <stdexcept>
#include <string>
#include <iostream>
using namespace std;
Matiere::Matiere() : idMatiere("MAT0"), nomMatiere("Matiere par defaut"), coef(1), idEnseignant(1) {}

Matiere::Matiere(string id, string nom, double c, int ens) : Matiere() {
    setIdMatiere(id); setNomMatiere(nom); setCoef(c); setIdEnseignant(ens);
}
string Matiere::getIdMatiere() const {
    return idMatiere;

    }

string Matiere::getNomMatiere() const {
     return nomMatiere;
     }
double Matiere::getCoef() const {
    return coef;
    }
int Matiere::getIdEnseignant() const {
    return idEnseignant; }

void Matiere::setIdMatiere(string id) {
    if(id.empty()) throw invalid_argument("ID vide");
    idMatiere=id;
    }

void Matiere::setNomMatiere(string nom) {
    if(nom.empty()) throw invalid_argument("Nom vide");
    nomMatiere=nom;
    }
void Matiere::setCoef(double c) {
    if(c<=0) throw invalid_argument("Coefficient invalide");
    coef=c;
    }
void Matiere::setIdEnseignant(int id) {
    if(id<=0) throw invalid_argument("ID enseignant invalide");
    idEnseignant=id;
    }
ostream& operator<<(ostream& os, const Matiere& m) {
    os << m.nomMatiere << " | ID: " << m.idMatiere << " | Coef: " << m.coef << " | Enseignant: " << m.idEnseignant;
    return os;
}
