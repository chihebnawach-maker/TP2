
#include <iostream>
#include <exception>
#include "Client.h"

int main()
{
    std::cout << "===== TEST CLASSE CLIENT =====" << std::endl;

    // TEST 1 : Création d'un client valide
    try
    {
        Client c1("dginhac", "Ginhac", "Dominique");

        std::cout << "\nClient cree avec succes !" << std::endl;

        std::cout << "Identifiant : " << c1.getId() << std::endl;
        std::cout << "Nom         : " << c1.getNom() << std::endl;
        std::cout << "Prenom      : " << c1.getPrenom() << std::endl;
    }
    catch (const std::exception& e)
    {
        std::cerr << "Erreur : " << e.what() << std::endl;
    }

    // TEST 2 : Identifiant invalide
    try
    {
        std::cout << "\nTEST identifiant invalide :" << std::endl;

        Client c2("", "Ginhac", "Dominique");
    }
    catch (const std::exception& e)
    {
        std::cerr << "Erreur : " << e.what() << std::endl;
    }

    // TEST 3 : Nom invalide
    try
    {
        std::cout << "\nTEST nom invalide :" << std::endl;

        Client c3("dginhac", "   ", "Dominique");
    }
    catch (const std::exception& e)
    {
        std::cerr << "Erreur : " << e.what() << std::endl;
    }

    // TEST 4 : Prenom invalide
    try
    {
        std::cout << "\nTEST prenom invalide :" << std::endl;

        Client c4("dginhac", "Ginhac", "");
    }
    catch (const std::exception& e)
    {
        std::cerr << "Erreur : " << e.what() << std::endl;
    }

    return 0;
}
