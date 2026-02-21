#include<stdio.h>

int main(){
    int quotient,remainder,divisor,divident;
    printf("Enter divident :\n");
    scanf("%d",&divident);

     printf("Enter dvisor :\n");
    scanf("%d",&divisor);

    quotient=divident/divisor;
    remainder=divident%divisor;

    printf("quotient is :%d\n",quotient);
    printf("remainder is :%d\n",remainder);
    return 0;
}

