#include "transactions.hpp"
#include "comptes.hpp"
#include <iostream>

using namespace std;

// QUESTION : Parse une ligne au format "CPT001->CPT002:150.50" en une Transaction.
//            1. Trouve la position de "->" puis de ":" avec find()
//            2. Extrais expediteur, destinataire et montant avec substr()
//            3. Convertis le montant en double avec stod()
//            t.horodatage peut etre mis a "non-defini".
Transaction parserTransaction(const string& ligne) {
    Transaction t;
    return t;
}

// QUESTION : Verifie que la transaction est valide :
//            - les deux comptes existent (trouverCompte)
//            - montant > 0
//            - solde de l'expediteur >= montant
//            Retourne false avec un message d'erreur si une condition echoue.
bool validerTransaction(const vector<Compte>& banque, const Transaction& t) {
    return false;
}

// QUESTION : Applique le transfert (debit sur expediteur, credit sur destinataire)
//            si validerTransaction() renvoie true. Retourne true si execute.
bool executerTransaction(vector<Compte>& banque, const Transaction& t) {
    return false;
}
