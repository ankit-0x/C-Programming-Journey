#include<stdio.h>
int addition(int n);
int main(){
    int n;
    printf("Enter a positive integer\n");
    scanf("%d",&n);
    printf("the sum of %d natural numbers is %d",n,addition(n));
    return 0;
}

int addition(int n){
    if(n!=0){
        int result;
        result=n+addition(n-1);
        return result;
    }
    else
    return n;
}