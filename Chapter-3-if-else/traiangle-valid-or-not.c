#include<stdio.h>

int main(){
float a,b,c,sum;
 printf("Enter the angles a,b and c");
 scanf("%f%f%f",&a,&b,&c);
 sum=a+b+c;
 if(sum==180)
 printf("\nTriangle is valid");
 else
 printf("\nTriangle is invalid");

 return 0;
}