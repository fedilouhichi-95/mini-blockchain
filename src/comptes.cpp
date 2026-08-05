#include "comptes.hpp"
#include <iostream>
#include <iomanip>

using namespace std;

// QUESTION : Ajoute un compte au tableau banque (nom, id, soldeInitial).
//            Retourne false si l'idCompte existe deja dans banque.
bool creerCompte(vector<Compte>& banque, const string& nom, const string& id, double soldeInitial) {
    return false;
}

// QUESTION : Retourne l'index du compte dont idCompte == id, ou -1 si absent.
int trouverCompte(const vector<Compte>& banque, const string& id) {
    return -1;
}

// QUESTION : Affiche tous les comptes de facon lisible.
void afficherComptes(const vector<Compte>& banque) {
}

// QUESTION : Retourne la somme des soldes de tous les comptes.
double soldeTotal(const vector<Compte>& banque) {
    return 0.0;
}
