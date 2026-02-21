#include<stdio.h>
#include<string.h>

typedef struct complexNumber{
    int real;
    int img;
}complex;

complex add(complex a,complex b){
complex add;
add.real=a.real+b.real;
add.img=a.img+b.img;
return add;
}

int main(){
    complex a,b,sum;
    a.real=4;
    a.img=5;
    b.real=3;
    b.img=8;

    printf("a=%d+%di\n",a.real,a.img);
    printf("b=%d+%di\n",b.real,b.img);

    sum=add(a,b);
    printf("sum=%d+%di \n",sum.real,sum.img);
}
