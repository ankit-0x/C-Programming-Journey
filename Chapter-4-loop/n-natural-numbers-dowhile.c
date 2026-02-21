#include<stdio.h>

int main(){
    int i,n;
    printf("Enter how many natural numbers you have to print\n");
    scanf("%d",&n);

    printf("Printing natural numbers from 1 to %d\n",n);
    i=1;
    do{
        printf("%d\t",i);
        i++;
    }while(i<=n);
    printf("\n");
    return 0;
}