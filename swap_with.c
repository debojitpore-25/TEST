#include<stdio.h>
int main(){
int a,b,c;
printf("enter the 1st nos.");
scanf("%d",&a);
printf("enter the 2st nos.");
scanf("%d",&b);
c=a;
a=b;
b=c;
printf("the swap with a third variable is %d %d \n",a,b);
return 0;
}
