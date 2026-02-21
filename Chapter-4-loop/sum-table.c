#include<stdio.h>

int main(){
    int i,n,sum=0;
    printf("Enter the number\n");
    scanf("%d",&n);
    for(i=1;i<=10;i++){
        sum+=n*i;
        printf("%d*%d=%d\n",n,i,n*i);
    }
    
printf("sum=%d\n",sum);
    return 0;
}