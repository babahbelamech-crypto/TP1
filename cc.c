// calc_scanf.c — version naïve avec scanf (pour observer le problème)
#include <stdio.h>
#include <stdlib.h>
#include <string.h> 

static int lire_ligne(char *buf, size_t n) {
    if(!fgets(buf, (int)n, stdin)) return 0;
    size_t len = strlen(buf);
    if (len && buf[len-1]=='\n') buf[len-1]='\0';
    return 1;
}

int main (void){
    char buf[256];
    double a, b;
    char op;

    for(;;){
        printf("Operade 1 :");
        if(!lire_ligne(buf, sizeof buf)) return EXIT_FAILURE;
        if(sscanf(buf, "%f", &a)==1) break;

    }

}