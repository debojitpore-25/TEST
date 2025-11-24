#include<stdio.h>
int typeCast(double d) {
  int b;
  b=(int)d;
 return b;
}

int main(){
    int N;
    double d1;
    printf("Enter a DOUBLE TYPE NO. ");
    scanf("%lf",&d1);
    N=typeCast(d1);
    printf("The result: %d",N);
    return 0;
    
}   