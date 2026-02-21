#include<stdio.h>
int fibo(int n);
int main(){
    int n;
    printf("Enter the Nth number of fibbonacci series\n");
    scanf("%d",&n);
    if(n<0){
        printf("fibonacci series if not count in negative\n");
    }
    else{
    printf("The %d number of fibbonacci series is %d",n,fibo(n));
    }
    return 0;
}

int fibo(int n){
    if(n==1){
    return 0;
    }
    else if(n==2)
    {
     return 1;
         }
    else{
        int result;
        result=fibo(n-1)+fibo(n-2);
        return result;
    }
}