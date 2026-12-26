#include "GroupeModule.h"
#include <string>
#include <vector>
#include <iostream>
#include "Matiere.h"

#include <stdexcept>
using namespace std;
GroupeModule::GroupeModule() : idGM("GM0"), nomGM("Module par defaut"), coefGM(1), matieres(1, Matiere()) {}

GroupeModule::GroupeModule(string id, string nom, double c, vector<Matiere> liste) : GroupeModule() {
    setIdGM(id); setNomGM(nom); setCoefGM(c); setMatieres(liste);
}
string GroupeModule::getIdGM() const {
    return idGM;
    }
string GroupeModule::getNomGM() const {
    return nomGM;
     }
double GroupeModule::getCoefGM() const {
    return coefGM;
    }
vector<Matiere> GroupeModule::getMatieres() const {
    return matieres;
    }

void GroupeModule::setIdGM(string id) {
    if(id.empty()) throw invalid_argument("ID vide");
    idGM=id;
    }
void GroupeModule::setNomGM(string nom) {
    if(nom.empty()) throw invalid_argument("Nom vide");
    nomGM=nom;
}
void GroupeModule::setCoefGM(double c) {
     if(c<=0) throw invalid_argument("Coefficient invalide");
     coefGM=c;
     }
void GroupeModule::setMatieres(vector<Matiere> v) {
    if(v.empty()) throw invalid_argument("Il faut au moins une matiere");
     matieres=v;
    }

void GroupeModule::ajouterMatiere(Matiere m) {
    matieres.push_back(m);
    }

ostream& operator<<(ostream& os, const GroupeModule& gm) {
    os << gm.nomGM << " | ID: " << gm.idGM << " | Coef: " << gm.coefGM;
    for(const Matiere& m : gm.matieres) os << "\n - " << m;
    return os;
}
