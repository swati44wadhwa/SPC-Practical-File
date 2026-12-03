#include <stdio.h>
 
int main()
{
    int a = 12, b = 5, c;
 
    printf("--- Arithmetic ---\n");
    printf("%d + %d = %d\n", a, b, a + b);
    printf("%d - %d = %d\n", a, b, a - b);
    printf("%d * %d = %d\n", a, b, a * b);
    printf("%d / %d = %d\n", a, b, a / b);
    printf("%d %% %d = %d\n", a, b, a % b);
 
    printf("--- Relational ---\n");
    printf("a > b  : %d\n", a > b);
    printf("a < b  : %d\n", a < b);
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);
 
    printf("--- Logical ---\n");
    printf("(a > 10 && b > 10) : %d\n", (a > 10 && b > 10));
    printf("(a > 10 || b > 10) : %d\n", (a > 10 || b > 10));
    printf("!(a > b)           : %d\n", !(a > b));
 
    printf("--- Assignment ---\n");
    c = a;   printf("c = a   -> %d\n", c);
    c += 3;  printf("c += 3  -> %d\n", c);
    c -= 5;  printf("c -= 5  -> %d\n", c);
    c *= 2;  printf("c *= 2  -> %d\n", c);
 
    printf("--- Increment / Decrement ---\n");
    printf("a++ = %d\n", a++);
    printf("a after a++ = %d\n", a);
    printf("++a = %d\n", ++a);
    printf("b-- = %d\n", b--);
    printf("b after b-- = %d\n", b);
    printf("--b = %d\n", --b);
 
    a = 12; b = 5;
    printf("--- Bitwise (a = 12, b = 5) ---\n");
    printf("a & b  = %d\n", a & b);
    printf("a | b  = %d\n", a | b);
    printf("a ^ b  = %d\n", a ^ b);
    printf("~a     = %d\n", ~a);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);
    return 0;
}

