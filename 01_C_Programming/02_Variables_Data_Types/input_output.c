#include<stdio.h>
int main(){
    int marks;
    float per;
    char grade;

    printf("Enter Marks :");
    scanf("%d",&marks);
    printf("Enter Percentage :");
    scanf("%f",&per);
    printf("Enter Grade :");
    scanf(" %c",&grade);

    printf("Display Result");
    printf("Marks= %d\n",marks);
    printf("Percentage= %.2f\n",per);
    printf("Grade= %c",grade);
    return 0;

}