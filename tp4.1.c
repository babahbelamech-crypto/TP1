#include <stdio.h>
#include <stdlib.h>
#include <math.h>

// -----------------------------------------------------------------------------
// Paramètres du "plan"
// -----------------------------------------------------------------------------
#define LIGNES   24
#define COLONNES 80

// -----------------------------------------------------------------------------
// Déclaration des prototypes de fonctions
// -----------------------------------------------------------------------------
void initialise(char plan[LIGNES][COLONNES]);
void dessine(char plan[LIGNES][COLONNES]);
void affiche(char plan[LIGNES][COLONNES]);
double f(double x);

// -----------------------------------------------------------------------------
// Fonction principale
// -----------------------------------------------------------------------------
int main(void) {
    char plan[LIGNES][COLONNES]; // le plan euclidien

    initialise(plan);   // crée les axes
    dessine(plan);      // trace la fonction
    affiche(plan);      // affiche le plan

    return EXIT_SUCCESS;
}

// -----------------------------------------------------------------------------
// Fonction f(x) = 2x² + 3x + 1
// -----------------------------------------------------------------------------
double f(double x) {
    return 2*x*x + 3*x + 1;
}

// -----------------------------------------------------------------------------
// Initialise le plan (axes et fond)
// -----------------------------------------------------------------------------
void initialise(char plan[LIGNES][COLONNES]) {
    for (int i = 0; i < LIGNES; i++) {
        for (int j = 0; j < COLONNES; j++) {
            plan[i][j] = ' '; // tout vide
        }
    }

    // Axe Y : colonne 0
    for (int i = 0; i < LIGNES; i++) plan[i][0] = '|';

    // Axe X : ligne du bas
    for (int j = 0; j < COLONNES; j++) plan[LIGNES-1][j] = '-';

    // Origine
    plan[LIGNES-1][0] = '+';
}

// -----------------------------------------------------------------------------
// Dessine la fonction dans le plan
// -----------------------------------------------------------------------------
void dessine(char plan[LIGNES][COLONNES]) {
    // On normalise pour que f(x) tienne dans la hauteur du plan
    double ymax = 0;
    for (int x = 0; x < COLONNES; x++) {
        double y = f(x);
        if (y > ymax) ymax = y;
    }

    // Dessin
    for (int x = 0; x < COLONNES; x++) {
        double y = f(x);
        int ligne = LIGNES - 1 - (int)((y / ymax) * (LIGNES - 2)); // normalisation
        if (ligne >= 0 && ligne < LIGNES)
            plan[ligne][x] = '*';
    }
}

// -----------------------------------------------------------------------------
// Affiche le plan dans le terminal
// -----------------------------------------------------------------------------
void affiche(char plan[LIGNES][COLONNES]) {
    for (int i = 0; i < LIGNES; i++) {
        for (int j = 0; j < COLONNES; j++) {
            putchar(plan[i][j]);
        }
        putchar('\n');
    }
}

