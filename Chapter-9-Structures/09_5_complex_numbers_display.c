#include<stdio.h>
#include<string.h>

typedef struct complexNumber{
    int real;
    int img;
}complex;

void display(complex c){
   
    printf("complex number is %d+%di \n",c.real,c.img);
    
}

int main(){
    complex num[5];
    for(int i=0;i<5;i++){
        printf("Enter the value of real num %d\n",i+1);
        scanf("%d",&num[i].real);
        printf("Enter the value of imaginary num %d\n",i+1);
        scanf("%d",&num[i].img);
    }
    for(int i=0;i<5;i++){
        display(num[i]);
    }
    return 0;
}