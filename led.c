#include "led.h"
#include<stdio.h>
void initialise(led * l,int i){
    (l+i)->led_no=i;
    (l+i)->status=(int *)malloc(sizeof(int));
    *((l+i)->status)=0;
}
void set(led * l,int i){
    *((l+i)->status)=1;
}
void reset(led * l,int i){
    *((l+i)->status)=0;
}
void display(led * l,int i){
    if(*((l+i)->status)==1){
        printf("LED %d is ON\n",i+1);
    }
    if(*((l+i)->status)==0){
        printf("LED %d is OFF\n",i+1);
    }
}
void toggle(led * l,int i){
    set(l,i);
    display(l,i);
    reset(l,i);
    display(l,i);
}
void alternate(led * l,int m,int n){
for(int j=0;j<m;j++){
    for(int i=0;i<n;i++){
        toggle(l,i);
    }
}
}
void free_array(led * l){
    free(l);
}

