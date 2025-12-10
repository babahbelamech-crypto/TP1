#include <stdio.h>
#include <stdlib.h>
#define TAILLE_BUFFER 20

int main(void){
    unsigned int x;
    unsigned int y;
    unsigned long puissance(unsigned int,unsigned int);
    char buffer[TAILLE_BUFFER];

    printf("x = ");
    fgets(buffer,TAILLE_BUFFER,stdin);
    if(sscanf(buffer,"%u",&x)!=1) printf("erreur de saisie\n");
    else(
        fpurge(stdin);
        fgets()
    )

    return EXIT_SUCCESS;
}