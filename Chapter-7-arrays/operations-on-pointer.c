// Addition  and Subtraction of a number to a pointer
// #include<stdio.h>

// int main(){
//     int i=32;
//     int*ptr=&i;
//     printf("the value of pointer is %u\n",ptr);
//     ptr++;
//     printf("the value of pointer after addition is %u\n",ptr);
//     printf("the value of pointer is %u\n",ptr);
//     ptr--;
//     printf("the value of pointer after subtraction is %u\n",ptr);
//     return 0;
// }

// Subtraction of one pointer from another
// #include<stdio.h>

// int main(){
//     int i=32,j=43,x;
//     int *ptr1,*ptr2;
//     ptr1=&i,ptr2=&j;
//     printf("the value of pointer 1 is %u\n",ptr1);
//     printf("the value of pointer 2 is %u\n",ptr2);
//     x=ptr1-ptr2;
//     printf("the value of subtraction of one pointer to another is %d\n",x);
//     return 0;
// }

// Comparison of two pointer variables
#include<stdio.h>

int main(){
    int arr[5];
    printf("Enter the first element\n");
    scanf("%d",&arr[0]);
    printf("Enter the Second element\n");
    scanf("%d",&arr[1]);
    // Array First Element
    int*ptr1;
    ptr1=&arr[0];
    // Array Second Element  
    int*ptr2;
    ptr2=&arr[1];
    if(ptr1==ptr2){
        printf("Array First Element And Array Second Element is Equal\n");
    }
    else{
         printf("Array First Element And Array Second Element is Not Equal\n");
    }
    return 0;
}