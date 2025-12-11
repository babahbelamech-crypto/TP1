#include <stdio.h>
#include <stdlib.h>

unsigned int sommei(unsigned int N){
    unsigned int i;
    unsigned int res;

    for(i=1;i<=N;i++){
        res=res+1;
    
        return res;
    }
}

unsigned int sommer(unsigned int N){
    if(N==0) return 0;
    else return N+sommer(N-1);
}