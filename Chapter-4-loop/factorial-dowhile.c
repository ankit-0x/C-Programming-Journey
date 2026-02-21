#include<stdio.h>

int main(){
    int i=1,n,fact=1;
    printf("Enter the number \n");
    scanf("%d",& n);
    do{
       
        fact*=i;
        i++;
    }while(i<=n);
    printf("factorial=%d",fact);
    return 0;
}