
#ifndef CHAMBRE_H
#define CHAMBRE_H

#include <string>

class Chambre
{
private:
    int numero_;
    std::string type_;
    double prixParNuit_;

public:
    // Constructeur
    Chambre(int numero,
            const std::string& type,
            double prixParNuit);

    // Getters
    int getNumero() const;
    const std::string& getType() const;
    double getPrixParNuit() const;

    // Modifier le prix
    void setPrixParNuit(double nouveauPrix);
};

#endif
