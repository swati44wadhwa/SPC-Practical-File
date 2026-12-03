#include <stdio.h>
 
int main()
{
    int i, n, sum = 0, a = 0, b = 1, next;
 
    /* (a) first 10 Fibonacci numbers */
    printf("First 10 Fibonacci numbers: ");
    for (i = 1; i <= 10; i++) {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }
 
    /* (b) sum of even numbers till N */
    printf("\nEnter N: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
        if (i % 2 == 0)
            sum += i;
    printf("Sum of even numbers till %d = %d\n", n, sum);
 
    /* (c) break, continue and goto */
    printf("Numbers from 1 to 15 (skip multiples of 3, stop after 10): ");
    for (i = 1; i <= 15; i++) {
        if (i % 3 == 0)
            continue;                 /* skip this iteration */
        if (i > 10)
            break;                    /* leave the loop */
        printf("%d ", i);
    }
    printf("\n");
 
    i = 1;
    loop:
    if (i <= 5) {
        printf("goto iteration %d\n", i);
        i++;
        goto loop;                    /* jump back to the label */
    }
    printf("Loop finished using goto\n");
    return 0;
}

