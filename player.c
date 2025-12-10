// compiler's header files
#include <stdbool.h> // bool, true, false
#include <stdlib.h> // rand
#include <stdio.h> // printf

// main program's header file
#include "snake_def.h"
#include "snake_dec.h"

// student name goes here
char * student="BELAMECH"; 

// prototypes of the local/private functions
static void printAction(action);
static void printBoolean(bool);

/*
  snake function called from the main program
  This function randomly selects a valid move for Snake based on its current position on the game map
*/
action snake(
	     char * * map, // array of chars modeling the game map
	     int mapxsize, // x size of the map
	     int mapysize, // y size of the map
	     snake_list s, // snake coded as a linked list
	     action last_action // last action made, set to -1 in the beginning 
	     ) {
  action a; // action to choose and return
  
  bool ok=false; // ok will be set to true as soon as a randomly selected action is valid


      /*
        PRIORITÉ 1 : Si la nourriture est juste à côté de la tête,
        alors on choisit immédiatement cette direction.
    */

   

      /*
        ETAPE 2 : Si la nourriture n'est pas immédiatement voisine,
        essayer de se rapprocher d'elle "globalement".

        Stratégie :
        - rechercher la position de la nourriture '$' dans toute la carte
        - comparer la position de la tête du serpent à celle de la nourriture
        - choisir une direction qui réduit la distance (axe X ou Y)
        - vérifier que cette direction est sûre 
        - si aucune direction "vers la nourriture" n'est sûre,
          on laissera ensuite le comportement aléatoire gérer le mouvement.
    */

    int food_x = -1;
    int food_y = -1;

    // Recherche de la nourriture dans toute la carte
    for (int y = 0; y < mapysize; y++) {
        for (int x = 0; x < mapxsize; x++) {
            if (map[y][x] == BONUS) {
                food_x = x;
                food_y = y;
                break; // on sort de la boucle interne
            }
        }
        if (food_x != -1) break; // nourriture trouvée, on sort aussi de la boucle externe
    }

    // Si on a trouvé une nourriture quelque part
    if (food_x != -1 && food_y != -1) {
        int head_x = s->x;
        int head_y = s->y;

        // On va essayer quelques directions dans un ordre de priorité :
        // on privilégie d'abord l'axe X, puis l'axe Y 
        action candidate_dirs[4];
        int nb_dirs = 0;

        // Si la nourriture est à droite, on préférera aller à l’Est
        if (food_x > head_x)
            candidate_dirs[nb_dirs++] = EAST;
        else if (food_x < head_x)
            candidate_dirs[nb_dirs++] = WEST;

        // Si la nourriture est en-dessous, on préférera aller au Sud
        if (food_y > head_y)
            candidate_dirs[nb_dirs++] = SOUTH;
        else if (food_y < head_y)
            candidate_dirs[nb_dirs++] = NORTH;

        // Si pour une raison quelconque on n'a pas ajouté de direction
        // (par exemple nourriture exactement sur la tête, ce qui ne devrait pas arriver),
        // on ne fait rien de spécial ici et on laissera l'ancien code faire.
        for (int i = 0; i < nb_dirs; i++) {
            action cand = candidate_dirs[i];
            int nx = head_x;
            int ny = head_y;

            // calcul de la case cible selon la direction candidate
            switch (cand) {
                case NORTH: ny = head_y - 1; break;
                case EAST:  nx = head_x + 1; break;
                case SOUTH: ny = head_y + 1; break;
                case WEST:  nx = head_x - 1; break;
            }

            // Vérification que la case cible est sûre
            if (map[ny][nx] != WALL &&
                map[ny][nx] != SNAKE_BODY &&
                map[ny][nx] != SNAKE_TAIL) {

                // Cette direction nous rapproche de la nourriture et est sûre :
                // on la prend immédiatement.
                if (DEBUG) {
                    printf("Action dirigee vers la nourriture : ");
                    printAction(cand);
                    printf("\n");
                }
                return cand;
            }
        }
        // Si aucune des directions candidates vers la nourriture n'est sûre,
        // on ne retourne rien ici : on tombera dans le comportement aléatoire
    }


  do {
    a=rand()%4; // ramdomly select one of the 4 possible actions: 0=NORTH, 1=EAST, 2=SOUTH, 3=WEST

    if(DEBUG) { // print the randomly selected action, only in DEBUG mode
      printf("Candidate action is: ");
      printAction(a);
      printf("\n");
    }

    switch(a) { // check whether the randomly selected action is valid, i.e., if its preconditions are satisfied 
    case NORTH: // going toward this direction does not put snake's head into
      if(map[s->y-1][s->x]!=WALL // a wall
	      && map[s->y-1][s->x]!=SNAKE_BODY // snake's body
	      && map[s->y-1][s->x]!=SNAKE_TAIL) // snake's tail
	      ok=true; // this direction is safe, hence valid!
      break;
    case EAST: // going toward this direction does not put snake's head into
      if(map[s->y][s->x+1]!=WALL // a wall
	      && map[s->y][s->x+1]!=SNAKE_BODY // snake's body
	      && map[s->y][s->x+1]!=SNAKE_TAIL) // snake's tail
	      ok=true; // this direction is safe, hence valid!
      break;
    case SOUTH: // going toward this direction does not put snake's head into
      if(map[s->y+1][s->x]!=WALL // a wall
	      && map[s->y+1][s->x]!=SNAKE_BODY // snake's body
	      && map[s->y+1][s->x]!=SNAKE_TAIL) // snake's tail
	    ok=true; // this direction is safe, hence valid!
      break;
    case WEST: // going toward this direction does not put snake's head into
      if(map[s->y][s->x-1]!=WALL // a wall
	      && map[s->y][s->x-1]!=SNAKE_BODY // snake's body
	      && map[s->y][s->x-1]!=SNAKE_TAIL) // snake's tail
	      ok=true; // this direction is safe, hence valid!
      break;
    }

    if(DEBUG) { // print whether the randomly selected action is valid, only in DEBUG mode
      printf("Is this candidate action valid? ");
      printBoolean(ok);
      printf("\n");
    }
  // while the selected action is not valid and there exists a valide move
  } while(!ok && (map[s->y-1][s->x]==PATH || map[s->y-1][s->x]==BONUS  
		  || map[s->y][s->x+1]==PATH || map[s->y][s->x+1]==BONUS
		  || map[s->y+1][s->x]==PATH || map[s->y+1][s->x]==BONUS
		  || map[s->y][s->x-1]==PATH || map[s->y][s->x-1]==BONUS));

  return a; // answer to the game engine
}

/*
  printAction function:
  This function prints the input action name on screen.
*/
static void printAction(action a) {
  switch(a) {
  case NORTH:
    printf("NORTH");
    break;
  case EAST:
    printf("EAST");
    break;
  case SOUTH:
    printf("SOUTH");
    break;
  case WEST:
    printf("WEST");
    break;
  }
}

/*
  printBoolean funtion:
  This function prints the input boolan value on screen.
*/
static void printBoolean(bool b) {
  if(b) {
    printf("true");
  }
  else {
    printf("false");
  }
}

