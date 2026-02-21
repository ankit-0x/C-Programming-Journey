
#include<stdio.h>

int main(){
    int num,d1,d2,d3,d4,sum;
     printf("Enter the  four digit number:\n");
     scanf("%d",&num);

     d1=num/1000;
     num=num%1000;
     d2=num/100;
     num=num%100;
     d3=num/10;
     d4=num%10;
     sum=d1+d2+d3+d4;

     printf("sum= %d",sum);
    return 0;
}


