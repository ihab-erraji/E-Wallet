#pragma once
#include "Wallet.h"

class StandardWallet : public Wallet
{

public:
    StandardWallet(string, string, float);
    virtual float calculerFrais(float);
    virtual void payer(float);
    virtual void payer(float, string);
    virtual void transferer(float, Wallet*);
    virtual void afficher();
    virtual ~StandardWallet();
};

