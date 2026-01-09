#include "Date.h"

Date::Date(int j, int m, int a) : jour_(j), mois_(m), annee_(a) {
    if (!valide()) {
        jour_ = 1; mois_ = 1; annee_ = 2000;
    }
}

bool Date::valide() const {
    if (annee_ < 0) return false;
    if (mois_ < 1 || mois_ > 12) return false;
    if (jour_ < 1 || jour_ > 31) return false; 
    return true;
}

int Date::jour() const { return jour_; }
int Date::mois() const { return mois_; }
int Date::annee() const { return annee_; }

std::ostream& operator<<(std::ostream& os, const Date& d) {
    os << d.jour_ << "/" << d.mois_ << "/" << d.annee_;
    return os;
}

