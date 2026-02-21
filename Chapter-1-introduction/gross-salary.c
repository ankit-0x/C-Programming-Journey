#include<stdio.h>

int main(){
    int hra,bs,da,gs;
 printf("Enter basic salary :\n");
    scanf("%d",&bs);

    hra=bs*10/100;
    da=bs*50/100;
    gs=bs+hra+da;

    printf("gross salary is %d",gs);
    return 0;
}

