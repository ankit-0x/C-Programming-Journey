
#include<stdio.h>

int main(){
     int i,n,sum=0;
    printf("Enter the number\n");
    scanf("%d",&n);

    do{
        sum+=i;
        i++;
    }while(i<=n);
    printf("sum=%d\n",sum);
    return 0;
}