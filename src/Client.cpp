
#include "Client.h"
#include <stdexcept>

// Constructeur
Client::Client(const std::string& id,
               const std::string& nom,
               const std::string& prenom)
    : id_(id), nom_(nom), prenom_(prenom)
{
    // Vérification de l'identifiant , (Id_.find_first_not_of(" \t\n") cherche le premier caractere de id different de espace , \n et \t si elle trouve un carctere et retourne si elle ne trouve rien retourne sdt::string::npos
    if (id_.find_first_not_of(" \t\n") == std::string::npos)
    {
        throw std::invalid_argument("Identifiant du client invalide !");
    }

    // Vérification du nom
    if (nom_.find_first_not_of(" \t\n") == std::string::npos)
    {
        throw std::invalid_argument("Nom du client invalide !");
    }

    // Vérification du prénom
    if (prenom_.find_first_not_of(" \t\n") == std::string::npos)
    {
        throw std::invalid_argument("Prenom du client invalide !");
    }
}

// Getters
const std::string& Client::getId() const
{
    return id_;
}

const std::string& Client::getNom() const
{
    return nom_;
}

const std::string& Client::getPrenom() const
{
    return prenom_;
}
