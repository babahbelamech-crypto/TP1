#include <stdlib.h>
#include <stdio.h>
#define ADD 1 // valeur pour l’addition
#define SUB 2 // valeur pour la soustraction
#define MUL 3 // valeur pour la multiplication
#define DIV 4 // valeur pour la division

struct node {float value; struct node * l; struct node * r;}; // noeud d’arbre de reels
typedef struct node * tree; // arbre de reels

tree tree_create(float value,tree l,tree r){
    tree t=malloc(sizeof(struct node));
    if(t!=NULL){
        t->value=value;
        t->l=l;
        t->r=r;
    }
    return t;

}; // cree un arbre dont les valeurs du noeud racine sont en parametres

void tree_print(tree t){
    if

}; // affiche l’arbre en parametre

float tree_eval(tree); // evalue la formule arithmetique codee par l’arbre en parametre


int main(void) {
tree t=tree_create(SUB, // arbre codant une formule arithmetique sur des reels
tree_create(ADD,
tree_create(3,NULL,NULL),
tree_create(4,NULL,NULL)
),
tree_create(DIV,
tree_create(MUL,

tree_create(ADD,tree_create(3,NULL,NULL),
tree_create(4,NULL,NULL)),
tree_create(3,NULL,NULL)),
tree_create(2,NULL,NULL)));
tree_print(t); // affichage infixe de la formule
printf("\nEval=%f\n",tree_eval(t)); // valeur de la formule codee
return EXIT_SUCCESS;
}