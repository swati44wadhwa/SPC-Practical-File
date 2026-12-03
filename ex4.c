#include <stdio.h>
 
int main()
{
    char name[50];
    int age;
    float m1, m2, m3, total;
 
    printf("Enter your name: ");
    scanf(" %[^\n]", name);
    printf("Enter your age: ");
    scanf("%d", &age);
    printf("Enter marks in three subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);
 
    total = m1 + m2 + m3;
 
    printf("\n------ Student Details ------\n");
    printf("Name       : %s\n", name);
    printf("Age        : %d years\n", age);
    printf("Subject 1  : %.2f\n", m1);
    printf("Subject 2  : %.2f\n", m2);
    printf("Subject 3  : %.2f\n", m3);
    printf("Total      : %.2f / 300\n", total);
    printf("Percentage : %.2f%%\n", total / 3);
    return 0;
}

