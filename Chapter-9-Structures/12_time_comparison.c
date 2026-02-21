#include<stdio.h>
#include<string.h>

typedef struct timecomparison{
    int hour;
    int minute;
    int second;
}time;

void display(time d){
    printf("your date is %d:%d:%d\n",d.hour,d.minute,d.second);
}

int timecmp(time d1,time d2){
    if(d1.hour>d2.hour){
        return 1;
    }
    if(d1.hour<d2.hour){
        return -1;
    }
    if(d1.minute>d2.minute){
        return 1;
    }
    if(d1.minute<d2.minute){
        return -1;
    }
    if(d1.second>d2.second){
        return 1;
    }
    if(d1.second<d2.second){
        return -1;
    }
   
}

int main(){
    
    time d1={10,12,25};
    time d2={12,24,40};
    display (d1);
    display(d2);
    int a=timecmp(d1,d2);
    printf("time comparison functions return :%d\n",a);
    return 0;
}