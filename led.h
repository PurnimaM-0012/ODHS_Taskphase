#include<stdlib.h>
#ifndef led_h
#define leh_h
typedef struct LED_struct{
    int led_no;
    int * status;
}led;
void initialise(led * l,int i);
void set(led * l,int i);
void reset(led * l,int i);
void display(led * l,int i);
void toggle(led * l,int i);
void alternate(led * l,int m, int n);
void free_array(led * l);

#endif