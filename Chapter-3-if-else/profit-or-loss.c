#include<stdio.h>

int main(){
    int cp,sp,profit,loss;
     printf("Enter cost price:\n");
    scanf("%d",&cp);

     printf("Enter selling price :\n");
    scanf("%d",&sp);

    if(sp>cp){
        profit=sp-cp;
        printf("profit is %d",profit);
    }

    else if(sp=cp)
    {
        profit=sp-cp;
        loss=cp-sp;
        printf("profit and loss is %d",profit,loss);
    }

    else{
        loss=cp-sp;
        printf("loss is %d",loss);
    }
    return 0;
}
