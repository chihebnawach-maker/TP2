#ifndef CLIENT_H
#define CLIENT_H
#include <string>
class Client 
{
    private:
     std::string id_;
     std::string nom_;
     std::string prenom_;
    public:
    //Constructeur
    Client(const std::string& id ,const std::string& nom ,const std::string& prenom );
    // Getters
    const std::string& getId() const;
    const std::string& getNom() const;
    const std::string& getPrenom() const;

};

#endif