#ifndef ENSEIGNANT_H
#define ENSEIGNANT_H

#include "Personne.h"

class Enseignant : public Personne {
private:
    std::string cnss;

public:
    Enseignant();
    Enseignant(int id, const std::string& nom, const std::string& prenom,
               const std::string& mail, const std::string& cnss);

    std::string getCnss() const;
    void setCnss(const std::string& cnss);

    friend std::ostream& operator<<(std::ostream& os, const Enseignant& e);
};

#endif
