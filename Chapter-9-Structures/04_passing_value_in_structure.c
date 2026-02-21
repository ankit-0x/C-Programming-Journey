#include<stdio.h>
#include<string.h>

struct employee{
    int code;
    float salary;
    char name[20];
};
void show(struct employee emp){
printf("code is : %d\n",emp.code);
printf("salary is :%f \n",emp.salary);
printf("Name is :%s \n",emp.name);
}

int main(){
    struct employee e1;
    struct employee *ptr;
    ptr=&e1;
    ptr->code=100;
    ptr->salary=54.425;
    strcpy(ptr->name,"Ankit");
    
    show(e1);
    return 0;
}