// ============================================================
//  FICHIER DE TEST GENERIQUE
//  Ici tu peux tester N'IMPORTE QUELLE fonction du projet.
//
//  Comment utiliser :
//  1. Appuie sur F5 (debug "Debugger fonction (test)")
//  2. Mets un breakpoint dans la fonction que tu veux deboguer
//  3. C'est tout !
//
//  Pour tester une autre fonction :
//  - Remplace les appels dans main() ci-dessous
//  - Tout src/*.cpp est compile et lie automatiquement
// ============================================================

#include "types.hpp"
#include "comptes.hpp"
#include "transactions.hpp"
#include "bloc.hpp"
#include "blockchain.hpp"
#include "types.hpp"

#include <iostream>
using namespace std;

// -------- EXEMPLES (a copier-coller dans main) --------
//
// transactions :
//   Transaction t = parserTransaction("CPT001->CPT002:150.50");
//   cout << t.expediteur << " -> " << t.destinataire << " : " << t.montant << endl;
//
// comptes :
//   vector<Compte> banque;
//   creerCompte(banque, "Alice", "CPT001", 1000.0);
//   creerCompte(banque, "Bob", "CPT002", 500.0);
//   cout << "Index de CPT002 : " << trouverCompte(banque, "CPT002") << endl;
//   afficherComptes(banque);
//
// bloc :
//   vector<Transaction> tx { parserTransaction("CPT001->CPT002:150.50") };
//   Bloc b = creerBloc(1, tx, "0");
//   afficherBloc(b);
//   cout << "Hash : " << calculerHashSimplifie(b) << endl;
//
// blockchain :
//   Blockchain chain;
//   initBlockchain(chain);
//   vector<Transaction> tx { parserTransaction("CPT001->CPT002:150.50") };
//   ajouterBloc(chain, tx);
//   afficherChaine(chain);
//   cout << "Integrite : " << verifierIntegrite(chain) << endl;

int main() {
    // ====== METS TES APPELS DE TESTS ICI ======

    Transaction t = parserTransaction("CPT001->CPT002:150.50");
    cout << "Expediteur   : " << t.expediteur << endl;
    cout << "Destinataire : " << t.destinataire << endl;
    cout << "Montant      : " << t.montant << endl;

    // ===========================================
    return 0;
}
