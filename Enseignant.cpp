#include "Enseignant.h"

#include <stdexcept>

Enseignant::Enseignant() : Personne() {}

Enseignant::Enseignant(int id, const std::string& nom, const std::string& prenom,
                       const std::string& mail, const std::string& cnss)
    : Personne(id, nom, prenom, mail) {
    setCnss(cnss);
}

const std::string& Enseignant::getCnss() const { return cnss; }

void Enseignant::setCnss(const std::string& cnss) {
    // Non vide et uniquement des chiffres
    if (cnss.empty() ||
        cnss.find_first_not_of("0123456789") != std::string::npos) {
        throw std::invalid_argument("cnss doit etre une chaine de chiffres");
    }
    this->cnss = cnss;
}

std::ostream& operator<<(std::ostream& os, const Enseignant& e) {
    os << static_cast<const Personne&>(e) << ", cnss: " << e.getCnss();
    return os;
}
