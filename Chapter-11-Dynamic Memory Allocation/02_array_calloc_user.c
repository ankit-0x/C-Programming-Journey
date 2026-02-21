#include<stdio.h>
#include<stdlib.h>
 
int main(){
    int*ptr;
    int num;
    printf("Enter The Number\n");
    scanf("%d",&num);
    ptr=(int*)calloc(num,sizeof(int));
    for(int i=0;i<num;i++){
        printf("Enter The value of %d elements\n",i+1);
        scanf("%d",&ptr[i]);
    }
    for(int i=0;i<num;i++){
        printf("The Value of %d element is %d\n",i+1,ptr[i]);

    }
    return 0;
}