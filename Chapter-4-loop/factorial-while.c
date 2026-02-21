#include<stdio.h>

int main(){
     int i=1,n,fact=1;
    printf("enter number\n");
    scanf("%d",&n);
    while(i<=n){
    fact*=i;
    i++;
    }
    printf("factorial=%d",fact);   
   
    return 0;
}