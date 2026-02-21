#include<stdio.h>

int main(){
    int phy,che,math,per,sum;
    printf("Enter Physics Marks\n");
    scanf("%d",&phy);

    printf("Enter Chemistry Marks\n");
    scanf("%d",&che);

    printf("Enter Maths Marks\n");
    scanf("%d",&math);

    sum=phy+che+math;
    per=sum*100/300;

    if(per>=40 && phy>33 && che>33 && math>33)
    {
        printf("You are Pass and Your Percentage is %d",per);
    }

    else{
        printf("You are fail and Your Percentage is %d",per);
    }

    return 0;
}