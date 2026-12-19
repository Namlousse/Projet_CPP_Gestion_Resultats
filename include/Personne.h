#ifndef PERSONNE_H
#define PERSONNE_H

#include <iostream>
#include <string>

class Personne {
protected:
    int id;
    std::string nom;
    std::string prenom;
    std::string mail;

public:
    Personne();
    Personne(int id, const std::string& nom, const std::string& prenom, const std::string& mail);
    virtual ~Personne();

    // Getters
    int getId() const;
    std::string getNom() const;
    std::string getPrenom() const;
    std::string getMail() const;

    // Setters (TODO: validation + std::invalid_argument)
    void setId(int id);
    void setNom(const std::string& nom);
    void setPrenom(const std::string& prenom);
    void setMail(const std::string& mail);

    friend std::ostream& operator<<(std::ostream& os, const Personne& p);
};

#endif
