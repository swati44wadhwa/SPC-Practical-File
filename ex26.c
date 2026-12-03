#include <stdio.h>
 
struct Student {
    long long roll;
    char name[30];
    float marks;
};
 
int main()
{
    struct Student s[3];
    int i;
 
    for (i = 0; i < 3; i++) {
        printf("Enter details of student %d\n", i + 1);
        printf("  Roll number: ");
        scanf("%lld", &s[i].roll);
        printf("  Name       : ");
        scanf(" %[^\n]", s[i].name);
        printf("  Marks      : ");
        scanf("%f", &s[i].marks);
    }
 
    printf("\n%-12s %-20s %-8s\n", "Roll No", "Name", "Marks");
    printf("-----------------------------------------------\n");
    for (i = 0; i < 3; i++)
        printf("%-12lld %-20s %-8.2f\n", s[i].roll, s[i].name, s[i].marks);
    return 0;
}
