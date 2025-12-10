// calc_secure.c — version recommandée avec fgets + sscanf
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static int lire_ligne(char *buf, size_t n) {
    if (!fgets(buf, (int)n, stdin)) return 0;
    size_t len = strlen(buf);
    if (len && buf[len-1] == '\n') buf[len-1] = '\0';
    return 1;
}

int main(void) {
    char buf[256];
    double a, b;
    char op;

    // Lire operande 1 (recommencer tant que la saisie est invalide)
    for (;;) {
        printf("Operande 1 : ");
        if (!lire_ligne(buf, sizeof buf)) return EXIT_FAILURE;
        char extra;
        if (sscanf(buf, " %lf %c", &a, &extra) == 1) break;  // exactement 1 réel
        // sinon on reboucle
    }

    // Lire operande 2
    for (;;) {
        printf("Operande 2 : ");
        if (!lire_ligne(buf, sizeof buf)) return EXIT_FAILURE;
        char extra;
        if (sscanf(buf, " %lf %c", &b, &extra) == 1) break;
    }

    // Lire l’operateur
    for (;;) {
        printf("Operation (+,-,*,/) : ");
        if (!lire_ligne(buf, sizeof buf)) return EXIT_FAILURE;
        if (sscanf(buf, " %c", &op) == 1 &&
            (op=='+' || op=='-' || op=='*' || op=='/')) break;
        // opérateur invalide → on redemande
    }

    // Calcul
    switch (op) {
        case '+': printf("%.6f + %.6f = %.6f\n", a, b, a+b); break;
        case '-': printf("%.6f - %.6f = %.6f\n", a, b, a-b); break;
        case '*': printf("%.6f * %.6f = %.6f\n", a, b, a*b); break;
        case '/':
            if (b == 0.0) { printf("Erreur : division par zero\n"); return EXIT_FAILURE; }
            printf("%.6f / %.6f = %.6f\n", a, b, a/b);
            break;
    }
    return EXIT_SUCCESS;
}
