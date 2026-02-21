#include<stdio.h>

int main(){
    int i,n,sum=0,rem;

  printf("Enter n\n");
  scanf("%d",&n);
  i=n;
  while(i!=0)
  { rem=i%10;
    sum+=rem*rem*rem*rem;
    i=i/10;
    }
  printf("\nsum=%d",sum);
  if(n==sum)
  printf("\nno. is armstrong");
  else
  printf("\nno. is not armstrong");

    return 0;
}