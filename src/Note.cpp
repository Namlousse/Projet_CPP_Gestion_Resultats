#include "Note.h"
#include <stdexcept>
#include <string>
#include <iostream>
using namespace std;
Note::Note() : idMatiere("MAT0"), numInscription(1), valeur(0), type("DS") {}

Note::Note(string id, int numero, double v, string t) : Note() {
    setIdMatiere(id); setNumInscription(numero); setValeur(v); setType(t);
}
string Note::getIdMatiere() const {
    return idMatiere;
     }

int Note::getNumInscription() const {
    return numInscription;

     }

double Note::getValeur() const {
    return valeur;
    }
string Note::getType() const {
    return type;

    }
void Note::setIdMatiere(string id) {
    if(id.empty()) throw invalid_argument("ID matiere vide");
    idMatiere=id;
     }

void Note::setNumInscription(int n) {
     if(n<=0) throw invalid_argument("Numero inscription invalide");
      numInscription=n;
      }

void Note::setValeur(double v) {
    if(v<0 || v>20) throw invalid_argument("La note doit etre entre 0 et 20"); valeur=v; }

void Note::setType(string t) {
    if(t!="DS" && t!="TP" && t!="Examen") throw invalid_argument("Type: DS, TP ou Examen");
    type=t;
}
ostream& operator<<(ostream& os, const Note& n) {
    os << "Matiere: " << n.idMatiere << " | Etudiant: " << n.numInscription<< " | Note: " << n.valeur << " | Type: " << n.type;
    return os;
}
