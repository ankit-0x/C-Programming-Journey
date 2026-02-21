#include<stdio.h>
#include<stdlib.h>

int main(){
    float*ptr;
    float*ptr1;
    ptr=(float*)malloc(600*sizeof(float));
    for(int i=0;i<600;i++){
         ptr1=(float*)malloc(600*sizeof(float));
        printf("Enter The value of %f elements\n",i);
        scanf("%f",&ptr[i]);
        free(ptr1);
    }
    for(int i=0;i<5;i++){
        printf("The Value of %f element is %f\n",i,ptr[i]);

    }
    return 0;
}