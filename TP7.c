#include <stdarg.h>
#include <stdlib.h>
#include <stdio.h>


struct link {int value; struct link * next;}; // maillon de liste d’entiers
typedef struct link * list; // liste d’entiers
// creation de liste

list list_create(int taille,...){
    list l=NULL;
    list pt;
    int cpt=1;
    if(taille>0){
        l=malloc(sizeof(struct link));
        va_list args;
        va_start(args,taille);
        l->value=va_arg(args,int);
        l->next=NULL;
        pt=l;
        while(cpt<taille && pt!=NULL){
            pt->next=malloc(sizeof(struct link));
            pt=pt->next;
            if(pt!=NULL){
                pt->value=va_arg(args,int);
                pt=pt->next;
                cpt++;

            }
        }    
        va_end(args);

        if(pt==NULL){
            for(int i=1;i<=cpt;i++){
                pt=l;
                l=l->next;
            }
        }    

    }
    return l;

}

// affichage de liste


void list_print(list l){
    while(l!=NULL){
        printf("%d->",l->value);
        l=l->next;
    }
    printf("NULL\n");
}


int main(void) {
list l = list_create(7,1,6,3,4,5,2,7); // liste exemple
list_print(l); // affichage
return EXIT_SUCCESS;
}