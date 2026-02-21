#include<stdio.h>

int main(){
     int math,physics,chemistry,biology,computer,sum,per;
     printf("Enter math out of 100:\n");
    scanf("%d",&math);

     printf("Enter physics out of 100:\n");
    scanf("%d",&physics);

     printf("Enter chemistry out of 100:\n");
    scanf("%d",&chemistry);

     printf("Enter biology out of 100:\n");
    scanf("%d",&biology);

     printf("Enter computer out of 100:\n");
    scanf("%d",&computer);

    sum=math+physics+chemistry+biology+computer;
     per=sum*100/500;

     printf("total marks is %d\n",sum);
     printf("total percentage is %d\n",per);
    return 0;
}

