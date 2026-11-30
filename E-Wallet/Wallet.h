#pragma once
#include <iostream>
using namespace std;

class Wallet
{
protected:

    const int id;
    string titulaire, devise;
    float solde;
    static int nbWallets, id_follower;

public:
    Wallet(string, string, float);
    virtual float calculerFrais() = 0;
    void deposer(float);
    void retirer(float);
    virtual void payer(float) = 0;
    virtual void afficher();
    bool operator==(Wallet*);
    virtual ~Wallet();
};
