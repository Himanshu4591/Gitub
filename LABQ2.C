//find simple interest and compound interest
#include<stdio.h>
#include<math.h>
   int main (){ 
     

    float p,r,t,si,ci;
    
    printf(" \n Enter p: ");
    scanf("%f", &p);

    printf("\n Enter r :  ");
    scanf("%f", &r);

    printf("\n Enter t: ");
    scanf("%f", &t);

si=p*r*t/100;
ci=p*(pow((1+r/100),t))-p;
    
    
    printf("si = %.2f\n",si);
    printf("ci =%.2f\n",ci);

return 0;

    }
    
    
  