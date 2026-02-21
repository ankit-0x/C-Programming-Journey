#include<stdio.h>

int main(){
    int a,b;
    printf("Enter the value of a and b\n");
    scanf("%d %d",&a,&b);

    a>b?printf("\na is greater"):printf("\nb is greater"); 
    return 0;
}