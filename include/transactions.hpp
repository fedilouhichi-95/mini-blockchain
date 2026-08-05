#ifndef TRANSACTIONS_HPP
#define TRANSACTIONS_HPP

#include "types.hpp"
#include <vector>
#include <string>

// Parse une ligne du type "CPT001->CPT002:150.50" en une Transaction.
// L'horodatage peut être généré ou passé en dur pour l'instant.
Transaction parserTransaction(const string& ligne);

// Vérifie que la transaction est valide :
// - les deux comptes existent
// - le montant est positif
// - le solde de l'expéditeur est suffisant
bool validerTransaction(const vector<Compte>& banque, const Transaction& t);

// Applique le transfert (débit/crédit) si validerTransaction() renvoie true.
// Retourne true si la transaction a été exécutée.
bool executerTransaction(vector<Compte>& banque, const Transaction& t);

#endif // TRANSACTIONS_HPP
