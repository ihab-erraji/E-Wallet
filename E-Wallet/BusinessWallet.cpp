#include "BusinessWallet.h"

BusinessWallet::BusinessWallet(string titulaire, string devise, float solde, string nomEntreprise) :StandardWallet(titulaire, devise, solde), nomEntreprise(nomEntreprise), nbTransactionsPro(0)
{
    //ctor
}

float BusinessWallet::calculerFrais(float montant) {
    return (montant * 0.1) / 100;
}

void BusinessWallet::payerFacture(float montant, string fournisseur) {
    if (montant >= 0) {
        solde -= this->calculerFrais(montant);
        nbTransactionsPro++;
        cout << "Montant transferer a " << fournisseur << endl;
    }
    else { cout << "montant saisie inacceptable" << endl; }
}

void BusinessWallet::afficher() {
    cout << "BusinessWallet :" << endl;
    this->Wallet::afficher();
}

BusinessWallet::~BusinessWallet()
{
    //dtor
}
