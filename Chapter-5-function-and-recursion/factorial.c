#include<stdio.h>
int factorial(int x);

int main(){
    int x;
    printf("Enter The Number\n");
    scanf("%d",&x);
    printf("The Value of Number %d is %d",x,factorial(x));
    return 0;
}

int factorial(int x){
    int f;
    if(x==1 || x==0){
        return 1;
    }
    else{
        f=x*factorial(x-1);
        return f;
    }
}