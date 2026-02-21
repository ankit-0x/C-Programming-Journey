#include<stdio.h>

int main(){
    int num,d1,d2,d3,sum;
     printf("Enter the  three digit number:\n");
     scanf("%d",&num);

     d1=num/100;
     num=num%100;
     d2=num/10;
     d3=num%10;
     sum=d1+d2+d3;

     printf("sum= %d",sum);
    return 0;
}

