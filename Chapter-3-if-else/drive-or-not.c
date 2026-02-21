#include<stdio.h>

int main(){
    int age;
     printf("Enter age:\n");
    scanf("%d",&age);

    if(age>=18 && age<=90)
    {
        printf("you can drive\n");
    }

    if(age==50)
    {
        printf("half century");
    }

    else if(age>90)
    {
        printf("you are above 90,you can't drive");
    }
    return 0;
}
