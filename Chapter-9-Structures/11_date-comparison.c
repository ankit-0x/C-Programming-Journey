#include<stdio.h>
#include<string.h>

typedef struct date{
    int date;
    int month;
    int year;
}date;

void display(date d){
    printf("your date is %d/%d/%d\n",d.date,d.month,d.year);
}

int datecmp(date d1,date d2){
    if(d1.year>d2.year){
        return 1;
    }
    if(d1.year<d2.year){
        return -1;
    }
    if(d1.month>d2.month){
        return 1;
    }
    if(d1.month<d2.month){
        return -1;
    }
    if(d1.date>d2.date){
        return 1;
    }
    if(d1.date<d2.date){
        return -1;
    }
   
}

int main(){
    
    date d1={12,9,2020};
    date d2={13,9,2020};
    display (d1);
    display(d2);
    int a=datecmp(d1,d2);
    printf("date comparison functions return :%d\n",a);
    return 0;
}