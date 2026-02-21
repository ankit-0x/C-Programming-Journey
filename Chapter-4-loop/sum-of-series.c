#include<stdio.h>

int main(){
    int i,n;
    float sum=0;
     printf("enter value of n\n");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        sum+=1.0/i;
       
    }
     printf("%f",sum);
    printf("\n");
    return 0;
}

// sum of the following series
// 1+1/2+1/3+..........+1/n