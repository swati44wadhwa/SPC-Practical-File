#include <stdio.h>
 
int main()
{
    int marks[5], i, j, total = 0, max, min;
    int a[2][3], b[2][3], c[2][3];
 
    printf("Enter marks of 5 students: ");
    for (i = 0; i < 5; i++)
        scanf("%d", &marks[i]);
 
    max = min = marks[0];
    for (i = 0; i < 5; i++) {
        total += marks[i];
        if (marks[i] > max) max = marks[i];
        if (marks[i] < min) min = marks[i];
    }
    printf("Total   = %d\n", total);
    printf("Average = %.2f\n", (float)total / 5);
    printf("Highest = %d\n", max);
    printf("Lowest  = %d\n", min);
 
    printf("\nEnter elements of first 2x3 matrix:\n");
    for (i = 0; i < 2; i++)
        for (j = 0; j < 3; j++)
            scanf("%d", &a[i][j]);
    printf("Enter elements of second 2x3 matrix:\n");
    for (i = 0; i < 2; i++)
        for (j = 0; j < 3; j++)
            scanf("%d", &b[i][j]);
 
    printf("Sum of the matrices:\n");
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 3; j++) {
            c[i][j] = a[i][j] + b[i][j];
            printf("%4d", c[i][j]);
        }
        printf("\n");
    }
    return 0;
}
