#ifndef BLOCKCHAIN_HPP
#define BLOCKCHAIN_HPP

#include "types.hpp"
#include <vector>

// Initialise une chaîne vide puis crée le bloc genesis (index 0,
// hashPrecedent = "0", aucune transaction).
void initBlockchain(Blockchain& chain);

// Crée un nouveau bloc dont hashPrecedent = hash du dernier bloc,
// l'ajoute à la fin de la liste chaînée (new NoeudBloc), met à jour 'dernier'.
void ajouterBloc(Blockchain& chain, const vector<Transaction>& transactions);

// Parcourt la liste chaînée du début à la fin et affiche chaque bloc.
void afficherChaine(const Blockchain& chain);

// Parcourt la chaîne et vérifie que pour chaque bloc, hashPrecedent
// correspond bien au hash recalculé du bloc précédent.
// Retourne false au premier bloc invalide trouvé.
bool verifierIntegrite(const Blockchain& chain);

// Modifie directement une transaction d'un bloc du milieu de la chaîne
// SANS recalculer les hash suivants (pour démontrer la détection d'attaque).
bool simulerAttaque(Blockchain& chain, int indexBloc, int indexTransaction, double nouveauMontant);

// Parcourt la liste et fait delete sur chaque nœud (libère la mémoire).
void libererChaine(Blockchain& chain);

#endif // BLOCKCHAIN_HPP
