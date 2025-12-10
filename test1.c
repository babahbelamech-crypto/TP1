#include <stdio.h>
#include <stdlib.h>

int main(void){
    float a1;
    float a2;
    char operation;
    printf("donner la 1er valeur: ");
    scanf("%f", &a1);
    printf("donner la 2eme valeur: ");
    scanf("%f", &a2);
    printf("donner l'operation: ");
    scanf(" %c", &operation);
    if(operation=='+') printf("%f+%f=%f",a1,a2,a1+a2);
    else if(operation=='-') printf("%f+%f=%f",a1,a2,a1-a2);
    else if(operation=='*') printf("%f+%f=%f",a1,a2,a1*a2);
    else if(operation=='/')printf("%f+%f=%f",a1,a2,a1/a2);
    else printf("il faut entrer une opération");
    
    return EXIT_SUCCESS;

}