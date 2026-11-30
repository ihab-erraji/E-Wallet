#include "Wallet.h"

int Wallet::id_follower = 0;
int Wallet::nbWallets = 0;

Wallet::Wallet(string titulaire, string devise, float solde) :id(++id_follower)
{
    nbWallets++;
}

void Wallet::deposer(float montant) {
    if (montant < 0) {
        cout << "Le montant saisie refuser" << endl;
    }
    else
        solde += montant;
}

void Wallet::retirer(float montant) {
    if (montant < 0) {
        cout << "Le montant saisie refuser" << endl;
    }
    else
        solde -= montant;
}


bool Wallet::operator==(Wallet* w) {
    return (this->devise == w->devise);
}

void Wallet::afficher() {
    cout << "  -id: " << id << endl;
    cout << "  -titulaire: " << titulaire << endl;
    cout << "  -devise: " << devise << endl;

}

Wallet::~Wallet()
{

}
