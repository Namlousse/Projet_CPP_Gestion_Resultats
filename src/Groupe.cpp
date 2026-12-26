#include "Groupe.h"
#include <string>
#include <vector>
#include <iostream>
#include "GroupeModule.h"
#include "Etudiant.h" // fait par membre 1
#include <stdexcept>
using namespace std;
Groupe::Groupe() : idGroupe("G0"), niveau("Premiere"), diplome("LMD"), specialite("INF"), numGroupe(1) {}

Groupe::Groupe(string id, string niv, string dip, string spec, int n,vector<GroupeModule> mods, vector<Etudiant> etuds) : Groupe() {
    setIdGroupe(id); setNiveau(niv); setDiplome(dip); setSpecialite(spec);setNumGroupe(n); setModules(mods); setEtudiants(etuds);
}

string Groupe::getIdGroupe() const {
    return idGroupe;
    }
string Groupe::getNiveau() const {
    return niveau;
    }
string Groupe::getDiplome() const {
    return diplome;
    }
string Groupe::getSpecialite() const {
     return specialite;
     }
int Groupe::getNumGroupe() const {
    return numGroupe;
    }
vector<GroupeModule> Groupe::getModules() const {
    return modules;
    }
vector<Etudiant> Groupe::getEtudiants() const {
    return etudiants;
    }
void Groupe::setIdGroupe(string s) {
    if(s.empty()) throw invalid_argument("ID vide");
     idGroupe=s;
      }
void Groupe::setNiveau(string s) {
    if(s.empty()) throw invalid_argument("Niveau vide"); niveau=s;
    }
void Groupe::setDiplome(string s) {
    if(s.empty()) throw invalid_argument("Diplome vide");
    diplome=s;
    }
void Groupe::setSpecialite(string s) {
    if(s.empty()) throw invalid_argument("Specialite vide");
     specialite=s;
     }
void Groupe::setNumGroupe(int n) {
     if(n<1) throw invalid_argument("Numero invalide");
     numGroupe=n; }
void Groupe::setModules(vector<GroupeModule> v) {
    modules=v;
    }
void Groupe::setEtudiants(vector<Etudiant> v) {
    etudiants=v;
    }
void Groupe::ajouterModule(GroupeModule m) {
    modules.push_back(m);
    }
void Groupe::ajouterEtudiant(Etudiant e) {
    etudiants.push_back(e);
    }
ostream& operator<<(ostream& os, const Groupe& g) {
    os << "Groupe " << g.idGroupe << " | " << g.niveau << " | " << g.diplome
       << " | " << g.specialite << " | Numero: " << g.numGroupe
       << " | Modules: " << g.modules.size() << " | Etudiants: " << g.etudiants.size();
    return os;
}
