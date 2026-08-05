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
    int pos1 = ligne.find("->");
    int pos2 = ligne.find(":", pos1);

    if (pos1 == (int)string::npos || pos2 == (int)string::npos) {
        throw invalid_argument("Format invalide (attendu CPT001->CPT002:150.50)");
    }

    t.expediteur = ligne.substr(0,pos1);
    t.destinataire = ligne.substr(pos1+2,pos2-pos1-2);
    try {
        t.montant = stod(ligne.substr(pos2+1));
    } catch (...) {
        throw invalid_argument("Montant invalide");
    }
    t.horodatage = "non-defini";

    return t;
}
// QUESTION : Verifie que la transaction est valide :
//            - les deux comptes existent (trouverCompte)
//            - montant > 0
//            - solde de l'expediteur >= montant
//            Retourne false avec un message d'erreur si une condition echoue.
bool validerTransaction(const vector<Compte>& banque, const Transaction& t) {
    if (trouverCompte(banque, t.expediteur) == -1) {
        cout << "Erreur : le compte expediteur n'existe pas." << endl;
        return false;
    }
    if (trouverCompte(banque, t.destinataire) == -1) {
        cout << "Erreur : le compte destinataire n'existe pas." << endl;
        return false;
    }
    if (t.montant <= 0) {
        cout << "Erreur : le montant doit être positif." << endl;
        return false;
    }
    int indexExpediteur = trouverCompte(banque, t.expediteur);
    if (banque[indexExpediteur].solde < t.montant) {
        cout << "Erreur : le solde de l'expediteur est insuffisant." << endl;
        return false;
    }

    return true;
}

// QUESTION : Applique le transfert (debit sur expediteur, credit sur destinataire)
//            si validerTransaction() renvoie true. Retourne true si execute.
bool executerTransaction(vector<Compte>& banque, const Transaction& t) {
    if ( !validerTransaction(banque,t)  ){
        return false;
    }
    int c1 = trouverCompte(banque,t.expediteur);
    int c2 = trouverCompte(banque,t.destinataire);

    banque[c1].solde -= t.montant;
    banque[c2].solde +=t.montant;
    return true; 


   
}
