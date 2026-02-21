#include<stdio.h>

int main(){
      int i,n;
    printf("Enter how many natural numbers you have to print\n");
    scanf("%d",&n);

    printf("Printing natural numbers from 1 to %d\n",n);
    for(i=1;i<=n;i++){
        printf("%d\t",i);

    }
    return 0;
}