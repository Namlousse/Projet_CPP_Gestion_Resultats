#ifndef MATIERE_H
#define MATIERE_H

#include <iostream>
#include <string>

class Matiere {
private:
    std::string idMatiere;
    std::string nomMatiere;
    double coef;
    int idEnseignant;

public:
    Matiere();
    Matiere(const std::string& idMatiere, const std::string& nomMatiere,
            double coef, int idEnseignant);

    std::string getIdMatiere() const;
    std::string getNomMatiere() const;
    double getCoef() const;
    int getIdEnseignant() const;

    void setIdMatiere(const std::string& idMatiere);
    void setNomMatiere(const std::string& nomMatiere);
    void setCoef(double coef);
    void setIdEnseignant(int idEnseignant);

    friend std::ostream& operator<<(std::ostream& os, const Matiere& m);
};

#endif
