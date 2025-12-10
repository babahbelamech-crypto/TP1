#include <stdio.h>
#include <stdlib.h>
#include <math.h>

#define li 24
#define co 80

int main(void){
    char p[li][co];
     void initialise(char p[li][co]);
     void dessine(char p[li][co]);
     void affiche(char p[li][co]);
     initialise(p);
     dessine(p);
     affiche(p);
     return EXIT_SUCCESS;

}

void initialise(char p[li][co]){
    int l;
    int c;
    for(l=0 ; l <= li -1; l++ ){
        for(c=0 ; c<=co-1;c++){
            if(l==0 && c==0) p[l][c]='+';
            else if(l==0 && c==co-1) p[l][c]='>';
            else if(l==0) p[l][c]='-';
            else if(l==li-1 && c==0) p[l][c]='^';
            else if(c==0) p[l][c]='|';
            else p[l][c]=' ';

        }
    }
}

void affiche(char p[li][co]){
    int i;
    int j;
    for(i=li-1; i>=0; i--){
        for(j=0; j<=co-1; j++){
            printf("%c", p[i][j]);   
        }
        printf("\n");
    }

}

void dessine(char p[li][co]){
    float f(float);
    int c;
    int l;
    int x;
    float y;
    
    for(c=0; c<=co-1;c++){
        x=c;
        y=f(x);
        l=(int)trunc((y*(li-1))/f(co-1));
        p[l][c]='*';

    }
    
}

float f(float x){
    return 2*x*x+3*x+1;
}

