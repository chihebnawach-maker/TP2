#pragma once 
#include <string>


class Hotel {
    private:
    std::string idh_;
    std::string nomh_;
    std::string villeh_;
    double nb_chambre_;
    public:
    Hotel (const std::string& idh , const std::string& nomh,const std::string& villeh,double nb_chambre);
    

}