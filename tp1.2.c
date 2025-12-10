#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>   // time, time_t

int main(void) {
    char buf[128];
    int secret, guess;

    // Initialisation du générateur pseudo-aléatoire avec une "graine" variable
    srand((unsigned)time(NULL));
    secret = (rand() % 100) + 1;  // entier dans [1..100]

    for (;;) {
        printf("Entrez un nombre entre 1 et 100 : ");
        if (!fgets(buf, sizeof(buf), stdin)) return 0;
        if (sscanf(buf, " %d", &guess) != 1) {
            printf("Saisie invalide !\n");
            continue;
        }
        if (guess < 1 || guess > 100) {
            printf("Saisie invalide !\n");
            continue;
        }

        if (guess < secret) {
            printf("Plus !\n");
        } else if (guess > secret) {
            printf("Moins !\n");
        } else {
            printf("Gagne !\n");
            break;
        }
    }

    return EXIT_SUCCESS;
}



