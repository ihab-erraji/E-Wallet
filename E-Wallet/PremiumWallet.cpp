#include "PremiumWallet.h"

PremiumWallet::PremiumWallet(string titulaire, string devise, float solde) :StandardWallet(titulaire, devise, solde)
{
    //ctor
}

float PremiumWallet::calculerFrais(float montant) {
    return (montant * 0.05) / 100;
}

float PremiumWallet::utiliserCashback(float montant) {
    return (montant * 0.1) / 100;
}

void PremiumWallet::payer(float montant) {
    if (montant >= 0) {
        solde -= montant + calculerFrais(montant);
        cashbackCumule += utiliserCashback(montant);
        solde += cashbackCumule;
    }
    else { cout << "montant saisie inacceptable" << endl; }
}

void PremiumWallet::payer(float montant, string beneficiaire) {
    if (montant >= 0) {
        solde -= this->calculerFrais(montant);
        cashbackCumule += utiliserCashback(montant);
        solde += cashbackCumule;
        cout << "Montant transferer a " << beneficiaire << endl;
    }
    else { cout << "montant saisie inacceptable" << endl; }
}

void PremiumWallet::afficher() {
    cout << "PremiumWallet :" << endl;
    this->Wallet::afficher();
}

PremiumWallet::~PremiumWallet()
{
    //dtor
}
