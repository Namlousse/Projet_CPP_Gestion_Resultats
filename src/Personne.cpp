#include "Personne.h"

#include <stdexcept>

// Constructeur par defaut : objet "vide", a remplir avec les mutateurs.
Personne::Personne() : id(0) {}

Personne::~Personne() {}

// Le constructeur passe par les mutateurs pour valider les valeurs.
Personne::Personne(int id, const std::string& nom, const std::string& prenom,
                   const std::string& mail)
    : id(0) {
    setId(id);
    setNom(nom);
    setPrenom(prenom);
    setMail(mail);
}

int Personne::getId() const { return id; }
std::string Personne::getNom() const { return nom; }
std::string Personne::getPrenom() const { return prenom; }
std::string Personne::getMail() const { return mail; }

void Personne::setId(int id) {
    if (id <= 0) {
        throw std::invalid_argument("id doit etre > 0");
    }
    this->id = id;
}

void Personne::setNom(const std::string& nom) {
    if (nom.empty()) {
        throw std::invalid_argument("nom ne doit pas etre vide");
    }
    this->nom = nom;
}

void Personne::setPrenom(const std::string& prenom) {
    if (prenom.empty()) {
        throw std::invalid_argument("prenom ne doit pas etre vide");
    }
    this->prenom = prenom;
}

void Personne::setMail(const std::string& mail) {
    if (mail.find('@') == std::string::npos) {
        throw std::invalid_argument("mail doit contenir un @");
    }
    this->mail = mail;
}

std::ostream& operator<<(std::ostream& os, const Personne& p) {
    os << "id: " << p.getId() << ", nom: " << p.getNom()
       << ", prenom: " << p.getPrenom() << ", mail: " << p.getMail();
    return os;
}
