#include<stdio.h>
float force(float mass);
int main(){
    float mass;
    printf("Enter Mass in Kgs\n");
    scanf("%f",&mass);
    printf("Force Of Attraction is %f kg",force(mass));
    return 0;
}

float force(float mass){
    float f;
    f=mass*9.8;
    return f;
}