#ifndef ENSEIGNANT_H
#define ENSEIGNANT_H

#include "Personne.h"

class Enseignant : public Personne {
public:
    Enseignant();
    Enseignant(int id, const std::string& nom, const std::string& prenom,
               const std::string& mail, const std::string& cnss);

    const std::string& getCnss() const;
    void setCnss(const std::string& cnss);

private:
    std::string cnss;
};

std::ostream& operator<<(std::ostream& os, const Enseignant& e);

#endif
