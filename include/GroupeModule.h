#ifndef GROUPEMODULE_H
#define GROUPEMODULE_H

#include "Matiere.h"
#include <iostream>
#include <string>
#include <vector>

class GroupeModule {
private:
    std::string idGM;
    std::string nomGM;
    double coefGM;
    std::vector<Matiere> matieres;

public:
    GroupeModule();
    GroupeModule(const std::string& idGM, const std::string& nomGM,
                 double coefGM, const std::vector<Matiere>& matieres);

    std::string getIdGM() const;
    std::string getNomGM() const;
    double getCoefGM() const;
    const std::vector<Matiere>& getMatieres() const;

    void setIdGM(const std::string& idGM);
    void setNomGM(const std::string& nomGM);
    void setCoefGM(double coefGM);
    void setMatieres(const std::vector<Matiere>& matieres);

    friend std::ostream& operator<<(std::ostream& os, const GroupeModule& gm);
};

#endif
