#include<stdio.h>
int main(){
    float cel,kel,fahr;
    printf("enter celcius :");
    scanf("%f",&cel);
    kel=cel+273.15;
    printf("the temp in kelvin is :%.2f \n",kel);
    fahr=(cel*9/5)+32;
    printf("the tep in farenheit is :%.2f\n",fahr);
    return 0;
}