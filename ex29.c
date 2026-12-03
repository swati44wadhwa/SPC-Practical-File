#include <stdio.h>
 
struct Employee {
    int id;
    char name[30];
    float salary[3];          /* array within structure */
};
 
int main()
{
    struct Employee emp[5];   /* array of structures */
    int i, j;
    float total;
 
    for (i = 0; i < 5; i++) {
        printf("Employee %d - ID, Name: ", i + 1);
        scanf("%d %s", &emp[i].id, emp[i].name);
        printf("  Salary of 3 months: ");
        for (j = 0; j < 3; j++)
            scanf("%f", &emp[i].salary[j]);
    }
 
    printf("\n%-5s %-10s %-9s %-9s %-9s %-10s\n",
           "ID", "Name", "Month1", "Month2", "Month3", "Total");
    for (i = 0; i < 5; i++) {
        total = 0;
        printf("%-5d %-10s", emp[i].id, emp[i].name);
        for (j = 0; j < 3; j++) {
            printf(" %-9.0f", emp[i].salary[j]);
            total += emp[i].salary[j];
        }
        printf(" %-10.0f\n", total);
    }
    return 0;
}
