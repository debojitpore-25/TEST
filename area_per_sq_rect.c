#include<stdio.h>
int main(){

int area1,side1,perimeter1,area2,length2,breadth2,perimeter2;

printf("enter the side of square : ");
scanf("%d", &side1);
area1=side1*side1;

printf("the area of square is : %d\n",area1);
perimeter1 = 4*side1;
printf("the perimeter of square is :%d\n",perimeter1);


printf("enter the length of rectangle :");
scanf("%d", &length2);
printf("enter the breadth of rectangle :");
scanf("%d", &breadth2);

area2=length2*breadth2;
printf("the area of rectangle is : %d\n",area2);

printf("the perimeter of the rectangle :");
perimeter2=  2*(length2+breadth2);
printf("the perimeter of rectangle is : %d\n",perimeter2);


return 0;
}