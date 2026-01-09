#include "Lecteur.h"

Lecteur::Lecteur(const std::string& id, const std::string& nom, const std::string& prenom)
    : id_(id), nom_(nom), prenom_(prenom) {}

const std::string& Lecteur::id() const { return id_; }
const std::string& Lecteur::nom() const { return nom_; }
const std::string& Lecteur::prenom() const { return prenom_; }
const std::vector<std::string>& Lecteur::isbnsEmpruntes() const { return isbnsEmpruntes_; }

void Lecteur::ajouterLivre(const std::string& isbn) {
    isbnsEmpruntes_.push_back(isbn);
}

bool Lecteur::retirerLivre(const std::string& isbn) {
    for (size_t i = 0; i < isbnsEmpruntes_.size(); ++i) {
        if (isbnsEmpruntes_[i] == isbn) {
            isbnsEmpruntes_.erase(isbnsEmpruntes_.begin() + i);
            return true;
        }
    }
    return false;
}

int Lecteur::nbLivresEmpruntes() const {
    return (int)isbnsEmpruntes_.size();
}

std::ostream& operator<<(std::ostream& os, const Lecteur& l) {
    os << "Lecteur [" << l.id_ << "] : " << l.prenom_ << " " << l.nom_
       << " | livres: " << l.isbnsEmpruntes_.size();
    return os;
}

