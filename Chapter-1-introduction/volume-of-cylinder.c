#include<stdio.h>

int main(){
    float r,h,volume,pi=3.14;
    printf("Enter Radius\n");
    scanf("%f",&r);

    printf("Enter height\n");
    scanf("%f",&h);

    volume=pi*r*r*h;
    printf("Volume of cylinder is %f",volume);
    return 0;
}
