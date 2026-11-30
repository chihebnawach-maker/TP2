
#include "Chambre.h"
#include <stdexcept>

// Constructeur
Chambre::Chambre(int numero,const std::string& type,double prixParNuit)            
    : numero_(numero),type_(type),prixParNuit_(prixParNuit)
{
    // Vérification du numéro
    if (numero_ <= 0)
    {
        throw std::invalid_argument("Numero de chambre invalide !");
    }

    // Vérification du type
    if (type_.find_first_not_of(" \t\n") == std::string::npos)
    {
        throw std::invalid_argument("Type de chambre invalide !");
    }

    // Vérification du prix
    if (prixParNuit_ <= 0)
    {
        throw std::invalid_argument("Prix par nuit invalide !");
    }
}

// Getters
int Chambre::getNumero() const
{
    return numero_;
}

const std::string& Chambre::getType() const
{
    return type_;
}

double Chambre::getPrixParNuit() const
{
    return prixParNuit_;
}

// Modifier le prix
void Chambre::setPrixParNuit(double nouveauPrix)
{
    if (nouveauPrix <= 0)
    {
        throw std::invalid_argument("Nouveau prix invalide !");
    }

    prixParNuit_ = nouveauPrix;
}
