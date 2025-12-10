#include <stdio.h>
#include <stdlib.h>

const int buffer=30;
void get_name(char[buffer]);
int main(void) {
    char name[buffer];
    get_name(name);
    printf("heelo %s",name);
    return EXIT_SUCCESS;
}

void get_name(char name[buffer]){
    printf("what is your name?");
    fgets(name,buffer,stdin);
}