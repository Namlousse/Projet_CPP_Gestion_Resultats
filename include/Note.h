#ifndef NOTE_H
#define NOTE_H

#include <iostream>
#include <string>

enum class TypeNote {
    DS,
    TP,
    Examen
};

const double COEF_DS = 0.3;
const double COEF_TP = 0.2;
const double COEF_EXAMEN = 0.5;

class Note {
private:
    std::string idMatiere;
    int numInscription;
    double valeur;
    TypeNote type;

public:
    Note();
    Note(const std::string& idMatiere, int numInscription, double valeur, TypeNote type);

    std::string getIdMatiere() const;
    int getNumInscription() const;
    double getValeur() const;
    TypeNote getType() const;

    void setIdMatiere(const std::string& idMatiere);
    void setNumInscription(int numInscription);
    void setValeur(double valeur);
    void setType(TypeNote type);

    friend std::ostream& operator<<(std::ostream& os, const Note& n);
};

#endif
