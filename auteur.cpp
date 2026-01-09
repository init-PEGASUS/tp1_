#include "Auteur.h"

Auteur::Auteur(int id, const std::string& nom, const std::string& prenom, const Date& naissance)
    : id_(id), nom_(nom), prenom_(prenom), naissance_(naissance) {}

int Auteur::id() const { return id_; }
const std::string& Auteur::nom() const { return nom_; }
const std::string& Auteur::prenom() const { return prenom_; }
const Date& Auteur::naissance() const { return naissance_; }

std::ostream& operator<<(std::ostream& os, const Auteur& a) {
    os << "Auteur #" << a.id_ << " : " << a.prenom_ << " " << a.nom_
       << " (naissance: " << a.naissance_ << ")";
    return os;
}
