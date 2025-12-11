#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#define TAILLE_BUFFER 10

struct temperature {float celsius; float fahrenheit; float kelvin};

int main (void){
    bool saisie(struct temperature *);
    void conversion(struct temperature *);
    void affiche(struct temperature);
    struct temperature t;
    
    if(saisie(&t)){
        conversion(&t);
        affiche(t);
    }else printf("Erreur de saisie.\n");

    return EXIT_SUCCESS;

}

bool saisie(struct temperature *pt){
    char buffer[TAILLE_BUFFER];

    printf("Temperature en celsius? ");
    fgets(buffer, TAILLE_BUFFER,stdin);
    return sscanf(buffer,"%f",&((*pt).celsius))=1; //ou &(pt->celsuis)

}

void conversion(struct temperature *pt){
     float c2f(float);
     float c2k(float);
}
float c2f(float c){
    return c=c*1.8+32;
}
float c2k(float c){
    return c=c+273;
}

void affiche(struct temperature t){
    printf("correspondances : %.2fC=%.2fF =%.2fK\n",t.celsius,t.fahrenheit,t.kelvin);
    
}