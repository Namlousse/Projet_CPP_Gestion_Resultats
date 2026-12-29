#ifndef PERSONNE_H
#define PERSONNE_H

#include <ostream>
#include <string>

class Personne {
public:
    Personne();
    Personne(int id, const std::string& nom, const std::string& prenom,
             const std::string& mail);
    virtual ~Personne() = default;

    int getId() const;
    const std::string& getNom() const;
    const std::string& getPrenom() const;
    const std::string& getMail() const;

    void setId(int id);
    void setNom(const std::string& nom);
    void setPrenom(const std::string& prenom);
    void setMail(const std::string& mail);

private:
    int id;
    std::string nom;
    std::string prenom;
    std::string mail;
};

std::ostream& operator<<(std::ostream& os, const Personne& p);

#endif
