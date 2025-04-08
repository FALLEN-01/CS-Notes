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
    
}