
#include<stdio.h>

int main(){
     int i,n,sum=0;
    printf("Enter the number\n");
    scanf("%d",&n);

    while(i<=n){
        sum+=i;
        i++;
    }
    printf("sum=%d\n",sum);
    return 0;
}