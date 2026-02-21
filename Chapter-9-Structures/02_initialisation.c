#include<stdio.h>
#include<string.h>

struct employee{
    int code;
    float salary;
    char name[20];
};

int main(){
struct employee e1={100,54.425,"Ankit"};

printf("%d\n",e1.code);
printf("%f\n",e1.salary);
printf("%s\n",e1.name);
return 0;
}



