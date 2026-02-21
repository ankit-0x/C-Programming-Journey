#include<stdio.h>
int printtable(int*multi,int num,int n){
    printf("Multiplication table of %d \n",num);
 for(int i=0;i<10;i++){
        multi[i]=num*(i+1);
    }
    for(int i=0;i<10;i++){
        printf("%d*%d=%d\n",num,i+1,multi[i]);
    }
    printf("***********************************************");
    printf("\n");
}
int main(){
    int multi[3][10];
    printtable(multi[0],2,10);
     printtable(multi[1],7,10);
      printtable(multi[2],9,10);
    return 0;
}