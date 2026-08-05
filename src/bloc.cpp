#include "bloc.hpp"
#include <iostream>
#include <sstream>
#include <iomanip>

using namespace std;

// QUESTION : Calcule un hash simplifie (non cryptographique) d'un bloc.
//            1. Concatene to_string(b.index) + b.hashPrecedent +
//               chaque transaction (expediteur + destinataire + to_string(montant))
//            2. Calcule une somme ponderee des codes ASCII :
//               somme += (unsigned long)(i + 1) * (unsigned char)contenu[i]
//            3. Convertis "somme" en hexadecimal avec un stringstream (hex).
string calculerHashSimplifie(const Bloc& b) {
    return "";
}

// QUESTION : Construit un Bloc avec index, transactions, hashPrecedent,
//            horodatage = "non-defini" et hash = calculerHashSimplifie(b).
Bloc creerBloc(int index, const vector<Transaction>& transactions, const string& hashPrecedent) {
    Bloc b;
    return b;
}

// QUESTION : Affiche un bloc de facon lisible (index, hashPrecedent, hash,
//            et chaque transaction "expediteur -> destinataire : montant").
void afficherBloc(const Bloc& b) {
}
