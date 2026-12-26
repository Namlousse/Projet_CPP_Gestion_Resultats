#ifndef GROUPE_H
#define GROUPE_H
#include <string>
#include <vector>
#include <iostream>
#include "GroupeModule.h"
#include "Etudiant.h" // fait par membre 1
using namespace std;

class Groupe {
private:
    string idGroupe, niveau, diplome, specialite;
    int numGroupe;
    vector<GroupeModule> modules;
    vector<Etudiant> etudiants;
public:
    Groupe();
    Groupe(string, string, string, string,int, vector<GroupeModule>, vector<Etudiant>);
    string getIdGroupe() const;
    string getNiveau() const;
    string getDiplome() const;
    string getSpecialite() const;
    int getNumGroupe() const;
    vector<GroupeModule> getModules() const;
    vector<Etudiant> getEtudiants() const;
    void setIdGroupe(string);
    void setNiveau(string);
    void setDiplome(string);
    void setSpecialite(string);
    void setNumGroupe(int);
    void setModules(vector<GroupeModule>);
    void setEtudiants(vector<Etudiant>);
    void ajouterModule(GroupeModule);
    void ajouterEtudiant(Etudiant);
    friend ostream& operator<<(ostream& os, const Groupe& g);
};
#endif
