#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

int mutex=1,full=0,empty=3,x=0;

wait(int s){
    return(--s);
}

signal(int s){
    return(++s);
}

void producer(){
    mutex=wait(mutex);
    full=signal(full);
    empty=wait(empty);x++;
    printf("\n Procuder Produces item %d\n",x);
    mutex=signal(mutex);
}

void consumer(){
    mutex=wait(mutex);
    full=wait(full);
    empty=signal(empty);
    printf("\n Consmer consumes item %d\n",x); x--;
    mutex=signal(mutex);
}

