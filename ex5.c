#include <stdio.h>
 
#define COLLEGE "Chitkara University"
const float GST = 18.5;       /* constant variable */
int globalCount = 10;         /* global variable */
 
int main()
{
    int age = 19;
    float cgpa = 8.9;
    char grade = 'A';
    double pi = 3.14159265358979;
    int _total_marks = 450;       /* valid name starting with underscore */
    int Age = 20;                 /* C is case sensitive: Age != age */
 
    printf("College       : %s\n", COLLEGE);
    printf("age           : %d\n", age);
    printf("Age           : %d\n", Age);
    printf("cgpa          : %.1f\n", cgpa);
    printf("grade         : %c\n", grade);
    printf("pi            : %.10lf\n", pi);
    printf("_total_marks  : %d\n", _total_marks);
    printf("GST (const)   : %.1f\n", GST);
    printf("Global count  : %d\n", globalCount);
 
    {
        int age = 50;             /* local variable inside inner block */
        printf("Inner block age (local scope): %d\n", age);
    }
    printf("Outer block age                : %d\n", age);
    return 0;
}

