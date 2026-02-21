#include<stdio.h>

int main(){
    int j,n,f=1,t,i,n1=3;

do
{
printf("\nEnter the value of n");
scanf("%d",&n);
printf("\nEnter your choice");
printf("\n1.Table\n2.Factorial\n3.To check whether no. is odd or even\n");
scanf("%d",&i);
switch(i)
{
  case 1: for(j=1;j<=10;j++)
	  { t=n*j;
	  printf("\n%d",t);
	  } break;
  case 2: for(j=n;j>=1;j--)
	  { f=f*j;
	  } printf("\n%d",f);
	  break;
  case 3:   if(n%2==0)
	    printf("\nNo. is even");
	    else
	    printf("\nNo. is odd");
	   break;
  default:printf("\nWrong choice");
  }
  n1--;} while(n1!=0);

    return 0;
}