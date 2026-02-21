#include<stdio.h>

int main(){
    int n,sum;
     printf("Enter the value of n\n");
    scanf("%d",&n);

    sum=((n*n)*(n+1)*(n+1))/4;
    printf("cube of sum of n natural numbers is %d",sum);
    return 0;
}