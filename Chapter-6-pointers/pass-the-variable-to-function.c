#include<stdio.h>
void printaddress(int i);
int main(){
    int i=4;
    printf("the value of i is %d\n",i);
    printf("the address of i is %u\n",&i);
    printaddress(i);
   
    return 0;
}

void printaddress(int i){
    printf("the value of i is %d\n",i);
    printf("the address of i is %u\n",&i);
}

// the address of variable i is not same because in this program their will be copy of value of i is passed not address of i 