#include<stdio.h>
int main(){
    float l,w;
    printf("Enter length :");
    scanf("%f",&l);
    printf("Enter Width :");
    scanf("%f",&w);
    float area = l*w;
    printf("Area of Rectangle is %.2f",area);
    return 0;
}