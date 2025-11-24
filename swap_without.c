#include<stdio.h>
int main(){
int a,b;
printf("enter the 1st nos.");
scanf("%d",&a);
printf("enter the 2st nos.");
scanf("%d",&b);
a=a+b;
b=a-b;
a=a-b;
printf("the swap without a third variable is %d %d \n",a,b);
return 0;
}