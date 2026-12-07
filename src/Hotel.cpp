
#include "Hotel.h"
#include <stdexcept>
#include <algorithm>

// Constructeur
Hotel::Hotel(const std::string& id,const std::string& nom,const std::string& ville)
            : idHotel_(id),nom_(nom),ville_(ville)
    {
    // Vérification de l'identifiant
    if (idHotel_.find_first_not_of(" \t\n") == std::string::npos)
    {
        throw std::invalid_argument("Identifiant de l'hotel invalide !");
    }

    // Vérification du nom
    if (nom_.find_first_not_of(" \t\n") == std::string::npos)
    {
        throw std::invalid_argument("Nom de l'hotel invalide !");
    }

    // Vérification de la ville
    if (ville_.find_first_not_of(" \t\n") == std::string::npos)
    {
        throw std::invalid_argument("Ville invalide !");
    }
}

// Getters
const std::string& Hotel::getIdHotel() const
{
    return idHotel_;
}

const std::string& Hotel::getNom() const
{
    return nom_;
}

const std::string& Hotel::getVille() const
{
    return ville_;
}

const std::vector<Chambre>& Hotel::getChambres() const
{
    return chambres_;
}

// Ajouter une chambre
void Hotel::ajouterChambre(const Chambre& chambre)
{
    // Vérifier si le numéro existe déjà
    for (const Chambre& c : chambres_)
    {
        if (c.getNumero() == chambre.getNumero())
        {
            throw std::invalid_argument( "Ce numero de chambre existe deja dans cet hotel !");
               
        }
    }

    chambres_.push_back(chambre);
}

// Supprimer une chambre

void Hotel::supprimerChambre(int numero)
{
    for (auto it = chambres_.begin(); it != chambres_.end(); ++it)
    {
        if (it->getNumero() == numero)
        {
            chambres_.erase(it);
            return;
        }
    }

    throw std::invalid_argument(
        "Cette chambre n'existe pas dans cet hotel !");
}

// Nombre de chambres
std::size_t Hotel::getNombreChambres() const
{
    return chambres_.size();
}

