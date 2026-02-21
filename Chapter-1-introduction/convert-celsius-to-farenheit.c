
#include<stdio.h>

int main(){
    float cel,far;
    printf("Enter temperature in celsius\n");
    scanf("%f",&cel);

    far=9.0/5*cel+32;
    printf("Temperature in farenheit is %f",far);
    return 0;
}