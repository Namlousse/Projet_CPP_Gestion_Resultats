#ifndef NOTE_H
#define NOTE_H
#include <string>
#include <iostream>
using namespace std;

class Note {
private:
    string idMatiere;
    int numInscription;
    double valeur;
    string type; // DS, TP ou Examen
public:
    Note();
    Note(string idMatiere, int numInscription, double valeur, string type);
    string getIdMatiere() const;
    int getNumInscription() const;
    double getValeur() const;
    string getType() const;
    void setIdMatiere(string id);
    void setNumInscription(int numero);
    void setValeur(double valeur);
    void setType(string type);
    friend ostream& operator<<(ostream& os, const Note& n);
};
#endif
