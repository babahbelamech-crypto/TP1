#include <stdbool.h>

typedef struct snode Tnode;
typedef Tnode * TTrie;

struct snode{char val; bool m; TTrie fi; TTrie fr;};

TTrie nouveau_noeud(char c){
    TTrie n=malloc(sizeof(TTrie));
    n->val=c;
    n->m=false;
    n->fi=NULL;
    n->fr=NULL;
    return n;
}

void ajout(TTrie t,char *mot){
    if(*mot=='/0'){
        return;
    }
    char c=mot[0];
    TTrie courant= t;
    TTrie precedent= NULL;
    while(courant!=NULL && courant->val=!c){
        precedent=courant;
        courant=courant->fr;
    }
    if(courant==NULL){
        courant=nouveau_noeud(c);
        precedent->fr=courant;
    }

    if(mot[1]=='/0'){
        courant->m=true;
    }
    else{
        ajout(t,mot+1);
    }

}






   
   
