#include "Etudiant.h"

#include <stdexcept>

Etudiant::Etudiant() : Personne(), numInscription(0) {}

Etudiant::Etudiant(int id, const std::string& nom, const std::string& prenom,
                   const std::string& mail, int numInscription)
    : Personne(id, nom, prenom, mail), numInscription(0) {
    setNumInscription(numInscription);
}

int Etudiant::getNumInscription() const { return numInscription; }

void Etudiant::setNumInscription(int numInscription) {
    if (numInscription <= 0) {
        throw std::invalid_argument("numInscription doit etre > 0");
    }
    this->numInscription = numInscription;
}

// On reutilise l'affichage de Personne, puis on ajoute l'attribut propre.
std::ostream& operator<<(std::ostream& os, const Etudiant& e) {
    os << static_cast<const Personne&>(e)
       << ", numInscription: " << e.getNumInscription();
    return os;
}
