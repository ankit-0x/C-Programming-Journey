#include<stdio.h>

int main(){
    int i,a,b,x;

printf("Enter two no.\n");
scanf("%d%d",&a,&b);
printf("\nEnter your choice");
printf("\n1.Add\n2.Subtract\n3.Multiply\n4.Divide\n");
scanf("%d",&i);
switch(i)
  {
   case 1:x=a+b;
	  printf("x=%d",x);
	  break;
   case 2:x=a-b;
	  printf("x=%d",x);
	  break;
   case 3:x=a*b;
	  printf("x=%d",x);
	  break;
   case 4:x=a/b;
	  printf("x=%d",x);
	  break;
   default: printf("\nWrong choice");
  }
    return 0;
}