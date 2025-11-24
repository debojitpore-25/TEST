#include<stdio.h>
int main(){
int basic,cash_in_hand,da,hra,ta,total_salary;
printf("enter the basic salary :");
scanf("%d",&basic);
da=basic*20/100;
ta=basic*5/100;
hra=basic*10/100;
total_salary=basic+da+ta+hra;
printf("the in hand salary is :%d",total_salary);
return 0;
}