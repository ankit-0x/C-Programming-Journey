#include<stdio.h>
#include<stdlib.h>

int main(){
    float*ptr;
    ptr=(float*)malloc(5*sizeof(float));
    for(int i=0;i<5;i++){
        printf("Enter The value of %f elements\n",i);
        scanf("%f",&ptr[i]);
    }
    for(int i=0;i<5;i++){
        printf("The Value of %f element is %f\n",i,ptr[i]);

    }
    return 0;
}