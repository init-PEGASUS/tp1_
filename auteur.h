#ifndef AUTEUR_H
#define AUTEUR_H

#include <string>
#include <iostream>
#include "Date.h"

class Auteur {
private:
    int id_;
    std::string nom_;
    std::string prenom_;
    Date naissance_;

public:
    Auteur(int id, const std::string& nom, const std::string& prenom, const Date& naissance);

    int id() const;
    const std::string& nom() const;
    const std::string& prenom() const;
    const Date& naissance() const;

    friend std::ostream& operator<<(std::ostream& os, const Auteur& a);
};

#endif

