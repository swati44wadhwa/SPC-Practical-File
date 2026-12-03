#include <stdio.h>
 
#define PI 3.14159            /* symbolic constant */
#define MAX_MARKS 100
#define SQUARE(x) ((x) * (x)) /* macro with argument */
#define AREA_CIRCLE(r) (PI * (r) * (r))
 
int main()
{
    int side = 7;
    float radius = 5.0;
 
    printf("Value of PI        : %.5f\n", PI);
    printf("Maximum marks      : %d\n", MAX_MARKS);
    printf("Side of square     : %d\n", side);
    printf("Square of side     : %d\n", SQUARE(side));
    printf("Area of circle     : %.2f\n", AREA_CIRCLE(radius));
 
    // printf("This line is a comment, so it will not be printed\n");
    /* printf("This line is also commented out\n"); */
 
    printf("Commented statements are ignored by the compiler\n");
    return 0;
}
