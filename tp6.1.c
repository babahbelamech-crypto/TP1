#include <stdio.h>
#include <stdlib.h>

#define TAILLE 21

int main(void){
    char buffer[TAILLE];
    float temp;
    FILE *f;

    printf("Donner le nom de fichier: ");
    fgets(buffer, TAILLE, stdin);
    sscanf(buffer,"%s", buffer);
    

    f =fopen(buffer,"ab");
    if(!f){
        printf("Impossible d'ouvrure le fichier. ");
        return EXIT_FAILURE;
    }

    while(1){
        printf("temperature Celdius a enregistrer : ");
        if(scanf("%f" , &temp)!=1) break;
        fwrite(&temp, sizeof(float), 1, f);
    }

    fclose(f);

    return EXIT_SUCCESS;
}