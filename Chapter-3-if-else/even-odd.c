#include<stdio.h>

int main(){
    int num;
    printf("Enter number :\n");
    scanf("%d",&num);

    if(num%2==0){
        printf("your number is even\n");
    }
    else{
        printf("your number is odd\n");
    }
    return 0;
}