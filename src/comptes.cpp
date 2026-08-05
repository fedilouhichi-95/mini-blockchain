#include "comptes.hpp"
#include <iostream>
#include <iomanip>

using namespace std;


bool creerCompte(vector<Compte> &banque, const string &nom, const string &id, double soldeInitial)
{
    for (auto b : banque)
    {
        if (b.idCompte == id)
        {
            cout << "l'id est deja existe dans la banque" << endl;
            return false;
        }
        Compte c;
        c.idCompte = id;
        c.proprietaire = nom;
        c.solde = soldeInitial;
        banque.push_back(c);
        return true;
    }

   
    int trouverCompte(const vector<Compte> &banque, const string &id)
    {
        for (int i = 0; i < banque.size(); i++)
        {
            if (banque[i].idCompte == id)
            {
                return i;
            }
        }

        return -1;
    }

  
    void afficherComptes(const vector<Compte> &banque)
    {
        int i = 1;
        for (auto b : banque)
        {
            cout << "compte " << i << ": " << endl;
            cout << "id : " << banque[i].idCompte << endl;
            cout << "nom : " << banque[i].proprietaire << endl;
            cout << "solde : " << banque[i].solde << endl;
            i++;
            cout << "===============================" << endl;
        }
    }

   
    double soldeTotal(const vector<Compte> &banque)
    {
        double somme = 0.0;
        for (auto b : banque)
        {
            somme += b.solde;
        }
        return somme;
    }
