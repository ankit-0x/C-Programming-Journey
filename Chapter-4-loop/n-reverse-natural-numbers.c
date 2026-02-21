#include<stdio.h>

int main(){
      int i,n;
    printf("Enter how many natural numbers you have to print\n");
    scanf("%d",&n);

    printf("Printing natural numbers from %d to 1\n",n);
    for(i=n;i;i--){
        printf("%d\t",i);
    }
    return 0;
}