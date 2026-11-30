
#include "Chambre.h"
#include <iostream>
#include <exception>


int main()
{
    std::cout << "________ TEST CLASSE CHAMBRE ________" << std::endl;

    try
    {
        Chambre c1(101, "Single", 100.0);

        std::cout << "Numero : " << c1.getNumero() << std::endl;
        std::cout << "Type : " << c1.getType() << std::endl;
        std::cout << "Prix : " << c1.getPrixParNuit() << " euros" << std::endl;

        // Modification du prix
        c1.setPrixParNuit(120.0);

        std::cout << "\nNouveau prix : "<< c1.getPrixParNuit() << " euros" << std::endl;
                  

        // Test d'un prix invalide
        std::cout << "\nTest prix invalide :" << std::endl;

        c1.setPrixParNuit(-50.0);
    }
    catch (const std::exception& e)
    {
        std::cerr << "Erreur : " << e.what() << std::endl;
    }

    return 0;
}
