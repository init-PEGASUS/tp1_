#ifndef BIBLIOTHEQUE_H
#define BIBLIOTHEQUE_H

#include <vector>
#include <string>
#include "Auteur.h"
#include "Livre.h"
#include "Lecteur.h"
#include "Emprunt.h"

class Bibliotheque {
private:
    std::vector<Auteur> auteurs_;
    std::vector<Livre> livres_;
    std::vector<Lecteur> lecteurs_;
    std::vector<Emprunt> emprunts_; 

    int indexLivreParISBN(const std::string& isbn) const;
    int indexLecteurParId(const std::string& id) const;

public:
    
    const std::vector<Auteur>& auteurs() const;
    const std::vector<Livre>& livres() const;
    const std::vector<Lecteur>& lecteurs() const;
    const std::vector<Emprunt>& emprunts() const;

    
    void ajouterAuteur(const Auteur& a);
    void ajouterLivre(const Livre& l);
    void ajouterLecteur(const Lecteur& l);

    
    bool emprunterLivre(const std::string& idLecteur, const std::string& isbn, const Date& date);
    bool restituerLivre(const std::string& idLecteur, const std::string& isbn);

    
    std::vector<Livre> livresParAuteur(int idAuteur) const;

    
    std::vector<Livre> livresEmpruntes() const;
    double pourcentageLivresEmpruntes() const;

    
    std::vector<std::string> livresEmpruntesParLecteur(const std::string& idLecteur) const;

    
    std::vector<Lecteur> classementLecteurs() const;
};

#endif

