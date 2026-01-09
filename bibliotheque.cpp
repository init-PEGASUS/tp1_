#include "Bibliotheque.h"
#include <algorithm>

int Bibliotheque::indexLivreParISBN(const std::string& isbn) const {
    for (size_t i = 0; i < livres_.size(); ++i)
        if (livres_[i].isbn() == isbn) return (int)i;
    return -1;
}

int Bibliotheque::indexLecteurParId(const std::string& id) const {
    for (size_t i = 0; i < lecteurs_.size(); ++i)
        if (lecteurs_[i].id() == id) return (int)i;
    return -1;
}

const std::vector<Auteur>& Bibliotheque::auteurs() const { return auteurs_; }
const std::vector<Livre>& Bibliotheque::livres() const { return livres_; }
const std::vector<Lecteur>& Bibliotheque::lecteurs() const { return lecteurs_; }
const std::vector<Emprunt>& Bibliotheque::emprunts() const { return emprunts_; }

void Bibliotheque::ajouterAuteur(const Auteur& a) { auteurs_.push_back(a); }
void Bibliotheque::ajouterLivre(const Livre& l) { livres_.push_back(l); }
void Bibliotheque::ajouterLecteur(const Lecteur& l) { lecteurs_.push_back(l); }

bool Bibliotheque::emprunterLivre(const std::string& idLecteur, const std::string& isbn, const Date& date) {
    int il = indexLivreParISBN(isbn);
    int ir = indexLecteurParId(idLecteur);
    if (il == -1 || ir == -1) return false;
    if (!date.valide()) return false;

    
    if (!livres_[il].emprunter(idLecteur)) return false;

    
    lecteurs_[ir].ajouterLivre(isbn);

    
    emprunts_.push_back(Emprunt(date, isbn, idLecteur));
    return true;
}

bool Bibliotheque::restituerLivre(const std::string& idLecteur, const std::string& isbn) {
    int il = indexLivreParISBN(isbn);
    int ir = indexLecteurParId(idLecteur);
    if (il == -1 || ir == -1) return false;

    
    if (!livres_[il].restituer(idLecteur)) return false;

    
    if (!lecteurs_[ir].retirerLivre(isbn)) return false;

    return true;
}

std::vector<Livre> Bibliotheque::livresParAuteur(int idAuteur) const {
    std::vector<Livre> res;
    for (const auto& l : livres_) {
        if (l.auteur().id() == idAuteur) res.push_back(l);
    }
    return res;
}

std::vector<Livre> Bibliotheque::livresEmpruntes() const {
    std::vector<Livre> res;
    for (const auto& l : livres_) {
        if (l.estEmprunte()) res.push_back(l);
    }
    return res;
}

double Bibliotheque::pourcentageLivresEmpruntes() const {
    if (livres_.empty()) return 0.0;
    int nb = (int)livresEmpruntes().size();
    return 100.0 * nb / (double)livres_.size();
}

std::vector<std::string> Bibliotheque::livresEmpruntesParLecteur(const std::string& idLecteur) const {
    int ir = indexLecteurParId(idLecteur);
    if (ir == -1) return {};
    return lecteurs_[ir].isbnsEmpruntes();
}

std::vector<Lecteur> Bibliotheque::classementLecteurs() const {
    std::vector<Lecteur> res = lecteurs_;
    std::sort(res.begin(), res.end(), [](const Lecteur& a, const Lecteur& b) {
        return a.nbLivresEmpruntes() > b.nbLivresEmpruntes();
    });
    return res;
}
