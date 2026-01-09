#ifndef LIVRE_H
#define LIVRE_H

#include <string>
#include <vector>
#include <iostream>
#include "Auteur.h"
#include "Date.h"

class Livre {
private:
    std::string titre_;
    Auteur auteur_;
    std::string langue_;
    std::string genre_;
    Date publication_;
    std::string isbn_;

    bool emprunte_;
    std::string empruntePar_;
    std::vector<std::string> anciensEmprunteurs_;

public:
    Livre(const std::string& titre,
          const Auteur& auteur,
          const std::string& langue,
          const std::string& genre,
          const Date& publication,
          const std::string& isbn);

    const std::string& titre() const;
    const Auteur& auteur() const;
    const std::string& langue() const;
    const std::string& genre() const;
    const Date& publication() const;
    const std::string& isbn() const;

    bool estEmprunte() const;
    const std::string& empruntePar() const;
    const std::vector<std::string>& anciensEmprunteurs() const;

    
    bool emprunter(const std::string& idLecteur);
    bool restituer(const std::string& idLecteur);

    friend std::ostream& operator<<(std::ostream& os, const Livre& l);
};

#endif

