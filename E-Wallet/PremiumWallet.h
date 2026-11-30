#pragma once
#include "StandardWallet.h"

class PremiumWallet : public StandardWallet
{
protected:
    float cashbackCumule;

public:
    PremiumWallet(string, string, float);
    virtual float calculerFrais(float);
    virtual void payer(float);
    virtual void payer(float, string);
    float utiliserCashback(float);
    virtual void afficher();
    virtual ~PremiumWallet();

};
