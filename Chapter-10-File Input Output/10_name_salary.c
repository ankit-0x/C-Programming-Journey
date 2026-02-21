#include<stdio.h>

int main(){
    FILE*ptr;

    char str1[20],str2[20];
    int num1,num2;

    printf("Enter the name of employee 1\n");
    gets(str1);
    printf("Enter the name of employee 2\n");
     gets(str2);

    printf("Enter the salary of employee 1\n");
    scanf("%d",&num1);
    printf("Enter the salary of employee 2\n");
    scanf("%d",&num2);

    ptr=fopen("problem.txt","w");
    
    fprintf(ptr,"%s , %d\n",str1,num1);
    fprintf(ptr,"%s , %d\n",str2,num2);
    fclose(ptr);
    return 0;
}