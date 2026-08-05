#ifndef TYPES_HPP
#define TYPES_HPP

#include <string>
#include <vector>

using namespace std;

// ---------- Partie 1 : Comptes ----------
struct Compte {
    string proprietaire;
    string idCompte;
    double solde;
};

// ---------- Partie 2 : Transactions ----------
struct Transaction {
    string expediteur;
    string destinataire;
    double montant;
    string horodatage; // format libre, ex: "2026-08-04T10:15"
};

// ---------- Partie 3 : Bloc ----------
struct Bloc {
    int index;
    vector<Transaction> transactions;
    string hashPrecedent;
    string hash;
    string horodatage;
};

// ---------- Partie 4 : Liste chaînée de blocs ----------
struct NoeudBloc {
    Bloc data;
    NoeudBloc* suivant;
};

struct Blockchain {
    NoeudBloc* tete;
    NoeudBloc* dernier;
    int nbBlocs;
};

#endif // TYPES_HPP
