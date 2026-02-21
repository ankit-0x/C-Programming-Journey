#include<stdio.h>

int main(){
    int i,n,sum=0,rem;
    printf("enter the number\n");
    scanf("%d",&n);

      i=n;
  while(i!=0)
  { rem=i%10;
    sum=sum+rem;
    i=i/10;
 
    }
  printf("sum=%d",sum);

    return 0;
}