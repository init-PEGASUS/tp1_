#include "Livre.h"

Livre::Livre(const std::string& titre,
             const Auteur& auteur,
             const std::string& langue,
             const std::string& genre,
             const Date& publication,
             const std::string& isbn)
    : titre_(titre), auteur_(auteur), langue_(langue), genre_(genre),
      publication_(publication), isbn_(isbn),
      emprunte_(false), empruntePar_("") {}

const std::string& Livre::titre() const { return titre_; }
const Auteur& Livre::auteur() const { return auteur_; }
const std::string& Livre::langue() const { return langue_; }
const std::string& Livre::genre() const { return genre_; }
const Date& Livre::publication() const { return publication_; }
const std::string& Livre::isbn() const { return isbn_; }

bool Livre::estEmprunte() const { return emprunte_; }
const std::string& Livre::empruntePar() const { return empruntePar_; }
const std::vector<std::string>& Livre::anciensEmprunteurs() const { return anciensEmprunteurs_; }

bool Livre::emprunter(const std::string& idLecteur) {
    if (emprunte_) return false;
    emprunte_ = true;
    empruntePar_ = idLecteur;
    anciensEmprunteurs_.push_back(idLecteur);
    return true;
}

bool Livre::restituer(const std::string& idLecteur) {
    if (!emprunte_) return false;
    if (empruntePar_ != idLecteur) return false; 
    emprunte_ = false;
    empruntePar_ = "";
    return true;
}

std::ostream& operator<<(std::ostream& os, const Livre& l) {
    os << "Livre [" << l.isbn_ << "] : " << l.titre_
       << " | " << l.auteur_
       << " | " << l.langue_ << " | " << l.genre_
       << " | pub: " << l.publication_
       << " | etat: " << (l.emprunte_ ? "EMPRUNTE par " + l.empruntePar_ : "DISPONIBLE");
    return os;
}

