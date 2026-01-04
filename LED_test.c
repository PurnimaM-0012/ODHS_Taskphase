#include<stdio.h>
#include "led.h"
int main(){
printf("enter no. of leds:");
int n;
scanf("%d",&n);
led * l=(led *)malloc(n*sizeof(led));
printf("enter led pin numbers:\n");
for(int i=0;i<n;i++){
    printf("led %d:",(i+1));
    scanf("%d",&((l+i)->led_no));
}
printf("enter no. of times you want to flash the led:");
int m;
scanf("%d",&m);
for(int i=0;i<n;i++){
    initialise(l,i);
}
alternate(l,m,n);
free_array(l);
}