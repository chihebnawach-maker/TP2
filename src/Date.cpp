
#include "Date.h"
#include <stdexcept>

// Constructeur
Date::Date(int j, int m, int a)
{
    if (!estValide(j, m, a))
    {
        throw std::invalid_argument("Date invalide !");
    }

    jour_= j;
    mois_= m;
    annee_= a;
}

// Getters
int Date::getJour() const
{
    return jour_;
}

int Date::getMois() const
{
    return mois_;
}

int Date::getAnnee() const
{
    return annee_;
}

// Vérifier si une année est bissextile
bool Date::estBissextile(int annee_ )
{
    return (annee_ % 400 == 0) ||
           (annee_ % 4 == 0 && annee_ % 100 != 0);
}

// Vérifier si une date est valide
bool Date::estValide(int jour_ , int mois_, int annee_ )
{
    if (annee_ <= 0 || mois_ < 1 || mois_ > 12 || jour_ < 1)
    {
        return false;
    }

    int joursParMois[] =
    {
        31, 28, 31, 30, 31, 30,
        31, 31, 30, 31, 30, 31
    };

    // Si Février contient 29 jours si année bissextile
    if (estBissextile(annee_))
    {
        joursParMois[1] = 29;
    }

    return jour_ <= joursParMois[mois_ - 1];
}
