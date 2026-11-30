
#include <iostream>
#include <exception>
#include "Date.h"

int main()
{
    std::cout << "===== TEST CLASSE DATE =====" << std::endl;

    try
    {
        // Test 1 : Date valide
        Date d1(27, 11, 2026);

        std::cout << "Date : "<< d1.getJour() << "/"<< d1.getMois() << "/" << d1.getAnnee() << std::endl;
                  
                  
                 

        // Test 2 : Année bissextile
        std::cout << "2024 bissextile : "<< Date::estBissextile(2024) << std::endl;
                  

        // Test 3 : Année non bissextile
        std::cout << "2025 bissextile : "<< Date::estBissextile(2025) << std::endl;
                  

        // Test 4 : Vérification des dates
        std::cout << "29/02/2024 valide : " << Date::estValide(29, 2, 2024) << std::endl;
                 

        std::cout << "29/02/2025 valide : " << Date::estValide(29, 2, 2025) << std::endl;
                 

        // Test 5 : Constructeur avec date invalide
        std::cout << "\nTest d'une date invalide :" << std::endl;

        Date d2(31, 4, 2026);

        std::cout << "Date creee avec succes." << std::endl;
    }
    catch (const std::exception& e)
    {
        std::cerr << "Erreur : " << e.what() << std::endl;
    }

    return 0;
}
