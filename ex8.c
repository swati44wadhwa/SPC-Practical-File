#include <stdio.h>
 
int main()
{
    int a, b, c, max;
    float f = 7.89;
    int i = 65;
    char ch = 'k';
 
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);
 
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum of %d, %d and %d is %d\n", a, b, c, max);
 
    printf("\n--- Type casting ---\n");
    printf("Float %.2f to int    : %d\n", f, (int)f);
    printf("Int %d to float      : %.2f\n", i, (float)i);
    printf("Int %d to char       : %c\n", i, (char)i);
    printf("Char '%c' to int      : %d\n", ch, (int)ch);
    printf("7 / 2 without cast   : %d\n", 7 / 2);
    printf("(float)7 / 2 (cast)  : %.2f\n", (float)7 / 2);
    return 0;
}
