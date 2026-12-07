
#include <iostream>
#include <exception>
#include "Hotel.h"

int main()
{
    std::cout << "      TEST CLASSE HOTEL  " << std::endl;

    try
    {
        // TEST 1 : Création de l'hôtel
        Hotel h1("OCEAN11", "Le Bellagio", "Las Vegas");

        std::cout << "\n Hotel cree avec succes !" << std::endl;

        std::cout << "Identifiant : " << h1.getIdHotel() << std::endl;
        std::cout << "Nom : " << h1.getNom() << std::endl;
        std::cout << "Ville : " << h1.getVille() << std::endl;

        // TEST 2:Ajouter des chambres
        Chambre c1(101, "Single", 100.0);
        Chambre c2(102, "Double", 125.0);
        Chambre c3(103, "Suite", 210.0);

        h1.ajouterChambre(101);
        h1.ajouterChambre(102);
        h1.ajouterChambre(103);

        std::cout << "\nNombre de chambres : "<< h1.getNombreChambres() << std::endl;
                  

        // TEST3:Afficher toutes les chambres
        std::cout << "\nListe des chambres :" << std::endl;

        for (const Chambre& c : h1.getChambres())
        {
            std::cout << "Numero : " << c.getNumero()<< " , Type : " << c.getType()<< " ,  Prix : " << c.getPrixParNuit() << " euros" << std::endl;
                      
                      
                     
        }

        // TEST4:Ajouter un numéro déjà existant
        std::cout << "\n Test chambre en double :" << std::endl;

        Chambre c4(101, "Suite", 250.0);
        h1.ajouterChambre(101);
    }
    catch (const std::exception& e)
    {
        std::cerr << "Erreur : " << e.what() << std::endl;
    }

    // TEST5:Supprimer une chambre
    try
    {
        std::cout << "\n Suppression de la chambre c2 :" << std::endl;

        
        Hotel h2("HOTEL02", "Grand Hotel", "Paris");

        h2.ajouterChambre(Chambre(101, "Single", 100.0));
        h2.ajouterChambre(Chambre(102, "Double", 125.0));
        h2.ajouterChambre(Chambre(103, "Suite", 210.0));

        h2.supprimerChambre(102);

        std::cout << "Nombre de chambres apres suppression : "<< h2.getNombreChambres() << std::endl;
                  

        // TEST6:Supprimer une chambre inexistante
        h2.supprimerChambre(329);
    }
    catch (const std::exception& e)
    {
        std::cerr << "Erreur : " << e.what() << std::endl;
    }

    return 0;
}
