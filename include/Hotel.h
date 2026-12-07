#pragma once 
#include <string>
#include <vector>
#include "Chambre.h"


class Hotel {
    private:
    //les attributs 
    std::string idHotel_;
    std::string nom_;
    std::string villeh_;
    std::vector<Chambre> chambres_;

    public:
    //Constructeur
    Hotel (const std::string& idh , const std::string& nomh,const std::string& villeh,double nb_chambre);
    //getters
    const std::string& getIdh() const;
    const std::string& getNomh() const;
    const std::string& getVille() const;
    const std::vector<Chambre>& getChambres() const;

    //Setters
    void ajouterChambre(const Chambre& chambre);
    void supprimerChambre(Chambre& chambre);

    //Nombre de chambres
    std::size_t getNombreChambres() const;
};
