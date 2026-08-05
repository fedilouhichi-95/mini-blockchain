#ifndef COMPTES_HPP
#define COMPTES_HPP

#include "types.hpp"
#include <vector>
#include <string>

// Ajoute un compte au tableau. Retourne false si l'idCompte existe déjà.
bool creerCompte(vector<Compte>& banque, const string& nom, const string& id, double soldeInitial);

// Retourne l'index du compte correspondant à id, ou -1 si absent.
int trouverCompte(const vector<Compte>& banque, const string& id);

// Affiche tous les comptes de façon lisible.
void afficherComptes(const vector<Compte>& banque);

// Retourne la somme des soldes de tous les comptes.
double soldeTotal(const vector<Compte>& banque);

#endif // COMPTES_HPP
