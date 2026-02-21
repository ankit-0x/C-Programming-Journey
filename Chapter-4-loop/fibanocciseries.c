#include<stdio.h>

int main(){
    int i,n,first=0,second=1,next;
    printf("Enter the value of n\n");
    scanf("%d",&n);
    printf("%d\n",first);
     printf("%d\n",second);

      for(i=0;i<=n;i++){
        next=first+second;
      printf("%d\n",next);

      first=second;
      second=next;

      }
    return 0;
}