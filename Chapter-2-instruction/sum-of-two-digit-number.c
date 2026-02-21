#include<stdio.h>

int main(){
    int num, d1,d2,sum;
     printf("Enter the two digit number:\n");
     scanf("%d",&num);

     d1=num/10;
     d2=num%10;
     sum=d1+d2;

     printf("sum of two digits of number is %d",sum);
    return 0;
}

