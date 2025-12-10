#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

int main(int argc, char argv[]){
    if (argc!=2){
        printf("usage: %s mot\n",argv[0]);
        return EXIT_FAILURE;
    }
char mot[20];
strcpy(mot, argv[1]);
int debut=0;
int fin=strlen(mot) -1;

 while (debut < fin) {
    if( tolower(mot[debut])!=tolower(mot[fin])){
        printf("%s n'est pas un mot palindrome.\n",mot);
        return EXIT_SUCCESS;
    }
    debut++;
    fin--;
 }   

 printf("%s est un mot palindrom.\n", mot);
 return EXIT_SUCCESS;
}
