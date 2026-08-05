# Mini-Blockchain Financière en C++

Simulation pédagogique d'une blockchain simplifiée pour enregistrer des
transactions financières entre comptes. Projet réalisé en C++  pensé pour pratiquer les structures, tableaux (`std::vector`),
chaînes de caractères (`std::string`) et listes chaînées (`new` / `delete`).

## Fonctionnalités

- Gestion de comptes (création, recherche, affichage, solde total)
- Transactions entre comptes avec validation (solde suffisant, comptes
  existants, montant positif)
- Regroupement des transactions en attente dans des **blocs**
- Chaque bloc est lié au précédent via un **hash simplifié** (non
  cryptographique — objectif pédagogique uniquement)
- La chaîne de blocs est une **liste chaînée** manuelle
- Vérification d'intégrité de la chaîne (détection de falsification)
- Mode "debug" : simulation d'une attaque pour observer comment la
  vérification d'intégrité la détecte

## Structure du projet

```
mini-blockchain-cpp/
├── include/          # fichiers .hpp (déclarations)
│   ├── types.hpp
│   ├── comptes.hpp
│   ├── transactions.hpp
│   ├── bloc.hpp
│   └── blockchain.hpp
├── src/               # fichiers .cpp (implémentations)
│   ├── comptes.cpp
│   ├── transactions.cpp
│   ├── bloc.cpp
│   ├── blockchain.cpp
│   └── main.cpp
├── Makefile
├── .gitignore
└── README.md
```

## Compilation

Nécessite `g++` avec support C++17.

```bash
make
```

Cela génère un exécutable `blockchain` à la racine du projet.

## Exécution

```bash
make run
```

ou directement :

```bash
./blockchain
```

## Utilisation

Le programme affiche un menu interactif :

```
===== MINI-BLOCKCHAIN FINANCIERE =====
1. Creer un compte
2. Afficher les comptes
3. Faire une transaction
4. Miner un bloc (regrouper les transactions en attente)
5. Afficher la chaine complete
6. Verifier l'integrite de la chaine
7. [debug] Simuler une attaque
0. Quitter
```

Exemple de scénario :

1. Créer deux comptes (`CPT001`, `CPT002`)
2. Faire une transaction au format `CPT001->CPT002:150.50`
3. Miner un bloc pour l'ajouter à la chaîne
4. Afficher la chaîne complète
5. Vérifier l'intégrité (doit être `OK`)
6. Simuler une attaque sur un bloc existant
7. Re-vérifier l'intégrité → l'attaque doit être détectée

## Nettoyage

```bash
make clean
```

## Avertissement

Le "hash" utilisé ici est une somme pondérée des codes ASCII convertie
en hexadécimal — **pas** un hash cryptographique (SHA-256, etc.). Il
suffit pour illustrer le principe de chaînage et de détection de
falsification, mais ne doit jamais être utilisé dans un contexte réel.

## Auteur

Projet réalisé dans le cadre d'un devoir de pratique C++ (structures,
tableaux, chaînes, listes chaînées).
