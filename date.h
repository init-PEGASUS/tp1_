#ifndef DATE_H
#define DATE_H

#include <iostream>

class Date {
private:
    int jour_;
    int mois_;
    int annee_;

public:
    Date(int j = 1, int m = 1, int a = 2000);

    bool valide() const;

    int jour() const;
    int mois() const;
    int annee() const;

    friend std::ostream& operator<<(std::ostream& os, const Date& d);
};

#endif
