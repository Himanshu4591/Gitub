// to find area and circumference of circumference
#include<stdio.h>
int main(){
    float radius,area,cir;
    printf("\n enter radius");
    scanf("%f", &radius);
    area = 3.14*radius*radius;
    cir=2*3.14*radius;
    

    printf("\n  area=%f\n",area);
    printf("cir=%f\n",cir);
    return 0;
    
    
}