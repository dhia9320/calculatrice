# Calculatrice en C

Mini-projet du TP Git & GitHub (module Digital).

## Description

Calculatrice en console permettant l'addition, la soustraction, la
multiplication et la division. Chaque opération est une fonction. La
division par zéro et les saisies invalides sont gérées. Les nombres
décimaux s'écrivent avec un point (exemple : 2.5).

## Fichiers

| Fichier | Rôle |
|---|---|
| `main.c` | menu et saisie |
| `operations.c` | les quatre opérations |
| `operations.h` | déclarations des fonctions |
| `Makefile` | compilation |

## Compilation et exécution

```bash
gcc -Wall -Wextra -std=c11 main.c operations.c -o calculatrice
./calculatrice
```

Sous Windows, lancer `calculatrice.exe`.

## Membres du groupe

- Dhia Mrabet
- (membre 2)
- (membre 3)
- (membre 4)
