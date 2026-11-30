
#include "Client.h"
#include <stdexcept>

// Constructeur
Client::Client(const std::string& id,
               const std::string& nom,
               const std::string& prenom)
    : Id_(id), nom_(nom), prenom_(prenom)
{
    // Vérification de l'identifiant
    if (Id_.find_first_not_of(" \t\n\r") == std::string::npos)
    {
        throw std::invalid_argument("Identifiant du client invalide !");
    }

    // Vérification du nom
    if (nom_.find_first_not_of(" \t\n\r") == std::string::npos)
    {
        throw std::invalid_argument("Nom du client invalide !");
    }

    // Vérification du prénom
    if (prenom_.find_first_not_of(" \t\n\r") == std::string::npos)
    {
        throw std::invalid_argument("Prenom du client invalide !");
    }
}

// Getters
const std::string& Client::getId() const
{
    return Id_;
}

const std::string& Client::getNom() const
{
    return nom_;
}

const std::string& Client::getPrenom() const
{
    return prenom_;
}
