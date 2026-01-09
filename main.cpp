#include <iostream>
#include "Bibliotheque.h"

int main() {
    Bibliotheque bib;

    
    Auteur a1(1, "Adams", "Douglas", Date(11, 3, 1952));
    Auteur a2(2, "Orwell", "George", Date(25, 6, 1903));
    Auteur a3(3, "Asimov", "Isaac", Date(2, 1, 1920));
    bib.ajouterAuteur(a1);
    bib.ajouterAuteur(a2);
    bib.ajouterAuteur(a3);

    
    bib.ajouterLivre(Livre("Hitchhiker's Guide", a1, "Anglais", "SF", Date(1,1,1979), "ISBN001"));
    bib.ajouterLivre(Livre("1984", a2, "Anglais", "Roman", Date(8,6,1949), "ISBN002"));
    bib.ajouterLivre(Livre("Animal Farm", a2, "Anglais", "Roman", Date(17,8,1945), "ISBN003"));
    bib.ajouterLivre(Livre("Foundation", a3, "Anglais", "SF", Date(1,6,1951), "ISBN004"));
    bib.ajouterLivre(Livre("I, Robot", a3, "Anglais", "SF", Date(2,12,1950), "ISBN005"));
    bib.ajouterLivre(Livre("Livre6", a1, "FR", "SF", Date(1,1,2000), "ISBN006"));
    bib.ajouterLivre(Livre("Livre7", a1, "FR", "SF", Date(1,1,2001), "ISBN007"));
    bib.ajouterLivre(Livre("Livre8", a2, "FR", "Roman", Date(1,1,2002), "ISBN008"));
    bib.ajouterLivre(Livre("Livre9", a3, "FR", "SF", Date(1,1,2003), "ISBN009"));
    bib.ajouterLivre(Livre("Livre10", a3, "FR", "SF", Date(1,1,2004), "ISBN010"));

    
    bib.ajouterLecteur(Lecteur("dginhac", "Ginhac", "Dominique"));
    bib.ajouterLecteur(Lecteur("ilyas", "ENj", "Ilyas"));
    bib.ajouterLecteur(Lecteur("john", "Doe", "John"));

    
    std::cout << "=== AUTEURS ===\n";
    for (const auto& a : bib.auteurs()) std::cout << a << "\n";

    std::cout << "\n=== LIVRES ===\n";
    for (const auto& l : bib.livres()) std::cout << l << "\n";

    std::cout << "\n=== LECTEURS ===\n";
    for (const auto& r : bib.lecteurs()) std::cout << r << "\n";

    
    std::cout << "\n=== EMPRUNTS ===\n";
    bool ok1 = bib.emprunterLivre("ilyas", "ISBN002", Date(9,1,2026));
    std::cout << "Emprunt ISBN002 par ilyas: " << (ok1 ? "OK" : "ECHEC") << "\n";

    bool ok2 = bib.emprunterLivre("john", "ISBN002", Date(9,1,2026));
    std::cout << "Emprunt ISBN002 par john (doit echouer): " << (ok2 ? "OK" : "ECHEC") << "\n";

    bool ok3 = bib.restituerLivre("john", "ISBN002");
    std::cout << "Retour ISBN002 par john (doit echouer): " << (ok3 ? "OK" : "ECHEC") << "\n";

    bool ok4 = bib.restituerLivre("ilyas", "ISBN002");
    std::cout << "Retour ISBN002 par ilyas: " << (ok4 ? "OK" : "ECHEC") << "\n";

    bool ok5 = bib.emprunterLivre("john", "ISBN002", Date(10,1,2026));
    std::cout << "Emprunt ISBN002 par john (apres retour): " << (ok5 ? "OK" : "ECHEC") << "\n";

    
    std::cout << "\n=== LIVRES de Orwell ===\n";
    for (const auto& l : bib.livresParAuteur(2)) std::cout << l << "\n";

    
    std::cout << "\nLivres empruntes: " << bib.livresEmpruntes().size()
              << " (" << bib.pourcentageLivresEmpruntes() << "%)\n";

    
    std::cout << "\nLivres empruntes par john:\n";
    for (const auto& isbn : bib.livresEmpruntesParLecteur("john"))
        std::cout << "- " << isbn << "\n";

    
    std::cout << "\n=== CLASSEMENT lecteurs ===\n";
    for (const auto& r : bib.classementLecteurs())
        std::cout << r << "\n";

    return 0;
}


