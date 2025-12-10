#include <stdio.h>
#include <stdlib.h>

#define TAILLE 21

int main(void){
    char buffer[TAILLE];
    float temp;
    FILE *flux;
    int debut;
    int fin;

    printf("Donner le nom de fichier: ");
    fgets(buffer, TAILLE, stdin);
    sscanf(buffer,"%s", buffer);

    flux =fopen(buffer,"r");
    if(flux==NULL) printf("Erreur d'ouverture du fichier.\n");
    else{
        printf("Intervale de lecture (DEbut Fin)");
        fpurge(stdin);
        fgets(buffer, TAILLE, stdin);
        if(sscanf(buffer, "%d %d",&debut,&fin)!=2)
            printf("Erreur de saisie.\n");
            

    }


}