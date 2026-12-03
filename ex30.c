#include <stdio.h>
#include <string.h>
 
void reverse(char s[])            /* equivalent of strrev() */
{
    int i, j = strlen(s) - 1;
    char t;
    for (i = 0; i < j; i++, j--) {
        t = s[i]; s[i] = s[j]; s[j] = t;
    }
}
 
int main()
{
    char s1[50], s2[50], s3[100];
    int choice;
 
    printf("Enter first string : ");
    scanf("%s", s1);
    printf("Enter second string: ");
    scanf("%s", s2);
 
    do {
        printf("\n1. strlen  2. strcpy  3. strcat");
        printf("  4. strcmp  5. reverse  6. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);
 
        switch (choice) {
            case 1:
                printf("Length of '%s' = %zu\n", s1, strlen(s1));
                break;
            case 2:
                strcpy(s3, s1);
                printf("After strcpy, copied string = %s\n", s3);
                break;
            case 3:
                strcpy(s3, s1);
                strcat(s3, s2);
                printf("After strcat, joined string = %s\n", s3);
                break;
            case 4:
                if (strcmp(s1, s2) == 0)
                    printf("Both strings are equal\n");
                else
                    printf("Strings are not equal\n");
                break;
            case 5:
                strcpy(s3, s1);
                reverse(s3);
                printf("Reverse of '%s' = %s\n", s1, s3);
                break;
            case 6:
                printf("Exiting the program\n");
                break;
            default:
                printf("Invalid choice\n");
        }
    } while (choice != 6);
    return 0;
}
