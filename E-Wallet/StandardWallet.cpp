#include "StandardWallet.h"

StandardWallet::StandardWallet(string titulaire, string devise, float solde) :Wallet(titulaire, devise, solde)
{
}

void StandardWallet::payer(float montant) {
    if (montant >= 0) {
        solde -= this->calculerFrais(montant);
    }
    else { cout << "montant saisie inacceptable" << endl; }
}

void StandardWallet::payer(float montant, string beneficiaire) {
    if (montant >= 0) {
        solde -= this->calculerFrais(montant);
        cout << "Montant transferer a " << beneficiaire << endl;
    }
    else { cout << "montant saisie inacceptable" << endl; }
}


float StandardWallet::calculerFrais(float montant) {
    return (montant * 0.2) / 100;
}

void StandardWallet::transferer(float montant, Wallet* destination) {
    if (montant >= 0 && this->operator==(destination)) {
        solde -= this->calculerFrais(montant);
        destination->deposer(montant);
        cout << "Montant transferer a " << destination << endl;
    }
    else { cout << "montant saisie inacceptable" << endl; }
}

void StandardWallet::afficher() {
    cout << "StandardWallet :" << endl;
    this->Wallet::afficher();
}

StandardWallet::~StandardWallet()
{
    //dtor
}
