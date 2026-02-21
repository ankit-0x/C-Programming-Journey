
#include<stdio.h>

int main(){
    int num,d1,d2,d3,rev;
     printf("Enter the  three digit number:\n");
     scanf("%d",&num);

     d1=num/100;
     num=num%100;
     d2=num/10;
     d3=num%10;
     rev=d3*100+d2*10+d1*1;

     printf("reverse of three digit number is %d",rev);
    return 0;
}
