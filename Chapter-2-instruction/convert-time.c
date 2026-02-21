#include<stdio.h>

int main(){

 int secs,hrs,min;
 printf("Enter time in seconds");
 scanf("%d",&secs);
 hrs=secs/3600;
 secs=secs%3600;
 min=secs/60;
 secs=secs%60;
 printf("\ntime=%d:%d:%d",hrs,min,secs);

    return 0;
}