#include "Emprunt.h"

Emprunt::Emprunt(const Date& date, const std::string& isbn, const std::string& idLecteur)
    : date_(date), isbn_(isbn), idLecteur_(idLecteur) {}

const Date& Emprunt::date() const { return date_; }
const std::string& Emprunt::isbn() const { return isbn_; }
const std::string& Emprunt::idLecteur() const { return idLecteur_; }

std::ostream& operator<<(std::ostream& os, const Emprunt& e) {
    os << "Emprunt: " << e.date_ << " | ISBN=" << e.isbn_ << " | lecteur=" << e.idLecteur_;
    return os;
}
