#include<stdio.h>
int main(){
   
    int total_days,months,years,day;
    printf("enter the total no. of days :\n");
    scanf("%d",&total_days);
    years=total_days/365;
    months=(total_days%365)/30;
    day=(total_days%365)%30;
    printf("total days is converted into years,months,days %d %d %d",years,months,day);
    return 0;
}