#include<stdio.h>

int main(){
    int p,t;
    float r,si;
    printf("enter the amount\n");
    scanf("%d",&p);

    printf("Enter time in months\n");
    scanf("%d",&t);

    printf("Enter Rate in percentage\n");
    scanf("%f",&r);

    si=p*r*t/100;
    printf("Simple Interest is %f",si);
    return 0;
}
