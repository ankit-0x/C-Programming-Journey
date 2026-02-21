#include<stdio.h>

int main(){
    int dis,m,cm,inch;
     printf("Enter distance in km :\n");
    scanf("%d",&dis);

    m=dis*1000;
    cm=m*100;
    inch=cm*2.54;

    printf("Distance in metre is :%d\n",m);
     printf("Distance in centimetre is :%d\n",cm);
      printf("Distance in inch is :%d\n",inch);

    return 0;
}