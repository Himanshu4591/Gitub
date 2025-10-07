#include<stdio.h>
int main(){
    float a,b,c;
    
    printf("before swapping (a&&b)");
    scanf("%f%f",&a,&b); 
    c=a;
    a=b;
    b=c;
    printf("after swapping: a=%f b=%f",a,b);

return 0;
}