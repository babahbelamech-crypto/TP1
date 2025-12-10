#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <stdbool.h>

int main(int argc, char* argv[]){
    FILE * flux;
     int nbl=0;
    int nbm=0;
    int nbc=0;
    char c;
    bool space=true;

    if(argc!=2) printf("Mauvais nombre d'arguments. ");
    else {
        flux=fopen(argv[1],"r");
        if (flux == NULL) printf("Impossible d'ouvrir le fichier.\n");
        else {
            do{
                c=fgetc(flux);
                if(c!=EOF){
                    nbc=nbc+1;
                    if(c=='\n') nbl=nbl+1;
                    if(space && !isspace(c))
                    nbm=nbm+1;
                }
                space=isspace(c);
            } while(!feof(flux));
            printf("%d \t %d \t %d \t %s\n", nbl,nbm,nbc,argv[1]);
            fclose(flux);

        }
    
    }
    return EXIT_SUCCESS;
}