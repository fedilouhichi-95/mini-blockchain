#include "blockchain.hpp"
#include "bloc.hpp"
#include <iostream>

using namespace std;

// QUESTION : Initialise chain (tete = nullptr, dernier = nullptr, nbBlocs = 0),
//            puis cree le bloc genesis : creerBloc(0, vide, "0"),
//            alloue un NoeudBloc* avec new et met a jour tete et dernier.
void initBlockchain(Blockchain& chain) {
}

// QUESTION : Cree un nouveau bloc dont hashPrecedent = hash du dernier bloc,
//            l'ajoute a la fin de la liste chainee (new NoeudBloc),
//            relie chain.dernier->suivant, met a jour chain.dernier
//            et incremente chain.nbBlocs.
void ajouterBloc(Blockchain& chain, const vector<Transaction>& transactions) {
}

// QUESTION : Parcourt la liste chainee de chain.tete jusqu'a nullptr
//            et affiche chaque bloc avec afficherBloc().
void afficherChaine(const Blockchain& chain) {
}

// QUESTION : Parcourt la chaine a partir du 2e bloc et verifie que
//            chaque bloc.hashPrecedent == calculerHashSimplifie(bloc precedent).
//            Retourne false au premier bloc invalide, true si coherent.
bool verifierIntegrite(const Blockchain& chain) {
    return false;
}

// QUESTION : Parcourt la liste jusqu'au noeud dont data.index == indexBloc,
//            puis modifie directement transactions[indexTransaction].montant
//            SANS recalculer les hash (simulation de fraude).
//            Retourne true si la modification a eu lieu, false sinon.
bool simulerAttaque(Blockchain& chain, int indexBloc, int indexTransaction, double nouveauMontant) {
    return false;
}

// QUESTION : Parcourt la liste et fait delete sur chaque noeud (libere la memoire),
//            puis reinitialise tete, dernier et nbBlocs.
void libererChaine(Blockchain& chain) {
}
