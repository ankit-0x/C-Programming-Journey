#include<stdio.h>

int main(){
    int math,physics,chemistry,biology,computer,per,sum;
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

    if(per>=90){
        printf("grade A");
    }
    else if(per>=80){
        printf("grade B");
    }

    else if(per>=70){
        printf("grade C");
    }

    else if(per>=60){
        printf("grade D");
    }
    
    else if(per>=40){
        printf("grade E");
    }

else{
    printf("you are fail, your grade is F");
}
    return 0;
}

