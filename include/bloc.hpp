#ifndef BLOC_HPP
#define BLOC_HPP

#include "types.hpp"
#include <string>
#include <vector>

// Calcule un hash simplifié (non cryptographique) d'un bloc.
// Concatène index + hashPrecedent + toutes les transactions,
// puis calcule une somme pondérée des codes ASCII, convertie en hexadécimal.
string calculerHashSimplifie(const Bloc& b);

// Construit un nouveau bloc à partir d'un index, d'une liste de transactions
// et du hash du bloc précédent. Calcule automatiquement son propre hash.
Bloc creerBloc(int index, const vector<Transaction>& transactions, const string& hashPrecedent);

// Affiche un bloc de façon lisible (index, hash, transactions...).
void afficherBloc(const Bloc& b);

#endif // BLOC_HPP
