#include<stdio.h>
int main(){
    int c;
    float f;
    printf("Enter temprature in Celsius : ");
    scanf("%d",&c);
    f = (c*9/5)+32;
    printf("Temprature is %.2fF ",f);
    return 0;
}