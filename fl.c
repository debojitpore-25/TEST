#include<stdio.h>
int main (){
    int I;
    printf("Enter a range: ");
    scanf("%i",&I);
    for(int i=1;i<=I;i++){
        for(int j=1;j<=i;j++)
            printf("%c ",j+96);
        printf("\n");
    }


    return 0;
}