#include<stdio.h>
#include<string.h>

struct vector{
    int x;
    int y;
};

struct vector sumvector(struct vector v1,struct vector v2){
    struct vector result;
    result.x=v1.x+v2.x;
    result.y=v1.y+v2.y;
    return result;
}

int main(){
    struct vector v1,v2,sum;
    v1.x=54;
    v1.y=64;
    printf("X dim is %d and Y dim is %d ",v1.x,v1.y); 

    v2.x=67;
    v2.y=98;
    printf("X dim is %d and Y dim is %d ",v2.x,v2.y);
 
    sum=sumvector(v1,v2);
    printf("X dim is %d and Y dim is %d",sum.x,sum.y);
    return 0;  
}