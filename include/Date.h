
#ifndef DATE_H
#define DATE_H

class Date
{
private:
    int jour_;
    int mois_;
    int annee_;

public:
    // Constructeur
    Date(int j, int m, int a);

    // Getters
    int getJour() const;
    int getMois() const;
    int getAnnee() const;

    // Fonctions de validation
    static bool estBissextile(int annee);
    static bool estValide(int jour, int mois, int annee);
};

#endif
