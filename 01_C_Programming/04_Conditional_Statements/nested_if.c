#include <stdio.h>

int main()
{
    int marks, attendance;

    printf("Enter marks and attendance: ");
    scanf("%d %d", &marks, &attendance);

    if (marks >= 40)
    {
        if (attendance >= 75)
        {
            printf("Eligible");
        }
        else
        {
            printf("Low attendance");
        }
    }
    else
    {
        printf("Insufficient marks");
    }

    return 0;
}