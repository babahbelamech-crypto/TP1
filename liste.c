#include <stdlib.h>
#include <stdio.h>

struct T_Liste {int value; struct T_Liste * next;}; // maillon de liste d’entiers
typedef struct T_Liste * list;

//1
void inseretion(list l, int a){
    list t=NULL;
    t=malloc(sizeof(struct T_Liste));
    t->next=l;
    t->value= a;
    l=t;
}


//2
void affichage_directe(list l){
    if(l==NULL)  printf("NULL");
    else{ printf("%d->", l->value);
        affichage_directe(l->next);
    }
}

/*//2
void affichage_direct(list l){
    while(l!=NULL){
        printf("%d->",l->value);
        l=l->next;
    }

}*/

//3 
void affichage_inverse(list l){
    if(l==NULL) return;
    else return affichage_inverse(l->next);
    printf("%d",l->value);
}

//5
list inversion_fonc(list l){
    list m=NULL;
    while(l!=NULL){
        inseretion(m, l->value);
        l=l->next;
    }
    return m;
    }

//6
/*int long_term(list l){
    int nb=0;
    while(l!=0){
        nb++;
        l=l->next;
    }
    return nb;
}*/

//6
int long_term(list l){
    if(l==NULL) return 0;
    else return 1 + long_term(l->next);

}    

//7
int long_env(list l, int a){
    if(l==NULL) return a;
    else return long_env(l->next,a+1);
}

//8


//9
int max_term(list l, int max){
    if(l==NULL) return max;
    else if(max< l->value) max=l->value;
    else max=max;

    return max_term(l->next,max);

}

//10


//11

list inversion_fonc_term(list l, list t){
    if(l==NULL) return t;
    else{
        list m;
        m=malloc(sizeof(struct T_Liste));
        m->value =l->value;
        m->next=t->next;
        t=m;
        inversion_fonc_term(l->next,t);
    }
}

int main(void){
    return 0;
}
