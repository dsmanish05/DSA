#include <stdio.h>

int main() {
    int d,w,m,y,r;
    printf("Enter a day : ");
    scanf("%d",&d);
    y = d/365;
    r = d%365;
    printf("Year = %d\n",y);
    m = r/30;
    r = r%30;
    printf("Month = %d\n",m);
    w = r/7;
    r = r%7;
    printf("Week = %d\n",w);
    printf("Day = %d\n",r);
    return 0;
}