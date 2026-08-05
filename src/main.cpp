#include <iostream>
#include <vector>
#include <limits>
#include "types.hpp"
#include "comptes.hpp"
#include "transactions.hpp"
#include "bloc.hpp"
#include "blockchain.hpp"

using namespace std;

void afficherMenu() {
    cout << "===== MINI-BLOCKCHAIN FINANCIERE =====" << endl;
    cout << "1. Creer un compte" << endl;
    cout << "2. Afficher les comptes" << endl;
    cout << "3. Faire une transaction" << endl;
    cout << "4. Miner un bloc (regrouper les transactions en attente)" << endl;
    cout << "5. Afficher la chaine complete" << endl;
    cout << "6. Verifier l'integrite de la chaine" << endl;
    cout << "7. [debug] Simuler une attaque" << endl;
    cout << "0. Quitter" << endl;
    cout << "Choix : ";
}

int main() {
    vector<Compte> banque;
    vector<Transaction> transactionsEnAttente;

    Blockchain chain;
    initBlockchain(chain);

    int choix = -1;
    while (choix != 0) {
        afficherMenu();
        cin >> choix;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Entree invalide." << endl;
            continue;
        }

        switch (choix) {
            case 1: {
                string nom, id;
                double solde;
                cout << "Nom du proprietaire : ";
                cin >> nom;
                cout << "ID du compte (ex: CPT001) : ";
                cin >> id;
                cout << "Solde initial : ";
                cin >> solde;
                creerCompte(banque, nom, id, solde);
                break;
            }
            case 2: {
                afficherComptes(banque);
                cout << "Solde total de la banque : " << soldeTotal(banque) << endl;
                break;
            }
            case 3: {
                cout << "Format attendu : CPT001->CPT002:150.50" << endl;
                cout << "Transaction : ";
                string ligne;
                cin >> ligne;
                Transaction t;
                try {
                    t = parserTransaction(ligne);
                } catch (const invalid_argument& e) {
                    cout << "Transaction invalide : " << e.what() << endl;
                    break;
                }
                if (executerTransaction(banque, t)) {
                    transactionsEnAttente.push_back(t);
                    cout << "Transaction acceptee et mise en attente de minage." << endl;
                } else {
                    cout << "Transaction refusee." << endl;
                }
                break;
            }
            case 4: {
                if (transactionsEnAttente.empty()) {
                    cout << "Aucune transaction en attente." << endl;
                } else {
                    ajouterBloc(chain, transactionsEnAttente);
                    cout << transactionsEnAttente.size() << " transaction(s) minee(s) dans un nouveau bloc." << endl;
                    transactionsEnAttente.clear();
                }
                break;
            }
            case 5: {
                afficherChaine(chain);
                break;
            }
            case 6: {
                if (verifierIntegrite(chain)) {
                    cout << "Chaine integre : OK." << endl;
                } else {
                    cout << "ALERTE : la chaine a ete modifiee !" << endl;
                }
                break;
            }
            case 7: {
                int idxBloc, idxTrans;
                double nouveauMontant;
                cout << "Index du bloc a attaquer : ";
                cin >> idxBloc;
                cout << "Index de la transaction dans ce bloc : ";
                cin >> idxTrans;
                cout << "Nouveau montant : ";
                cin >> nouveauMontant;
                if (simulerAttaque(chain, idxBloc, idxTrans, nouveauMontant)) {
                    cout << "Attaque simulee. Lance l'option 6 pour verifier l'integrite." << endl;
                } else {
                    cout << "Attaque impossible (bloc/transaction introuvable)." << endl;
                }
                break;
            }
            case 0: {
                cout << "Fermeture..." << endl;
                break;
            }
            default: {
                cout << "Choix invalide." << endl;
                break;
            }
        }
    }

    libererChaine(chain);
    cout << "Memoire liberee. Au revoir." << endl;
    return 0;
}
