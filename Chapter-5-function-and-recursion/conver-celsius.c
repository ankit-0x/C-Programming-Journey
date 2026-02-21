#include<stdio.h>
float fahrenheit(float celsius);
int main(){
    float celsius;
    printf("Enter Temperature in Celsius\n");
    scanf("%f",&celsius);
    printf("The Temperature in Fahrenheit is %f",fahrenheit(celsius));
    return 0;
}

float fahrenheit(float celsius){
    float result;
    result=(9*celsius/5)+32;
    return result;
}