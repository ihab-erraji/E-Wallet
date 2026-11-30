#pragma once
#include "StandardWallet.h"

class BusinessWallet : public StandardWallet
{
protected:
    string nomEntreprise;
    int nbTransactionsPro;

public:
    BusinessWallet(string, string, float, string);
    virtual float calculerFrais(float);
    void payerFacture(float, string);
    virtual void afficher();
    virtual ~BusinessWallet();
};
