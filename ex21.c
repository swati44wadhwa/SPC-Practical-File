#include <stdio.h>
 
int globalVar = 100;              /* defined outside, used as extern */
 
void counter(void)
{
    auto int a = 0;               /* auto: re-created on every call   */
    static int s = 0;             /* static: initialised only once    */
    a++;
    s++;
    printf("auto a = %d, static s = %d\n", a, s);
}
 
void useExtern(void)
{
    extern int globalVar;         /* refers to the global variable    */
    globalVar += 50;
    printf("extern globalVar = %d\n", globalVar);
}
 
int main()
{
    register int i;               /* register: stored in CPU register */
    int sum = 0;
 
    for (i = 1; i <= 3; i++) {
        printf("Call %d -> ", i);
        counter();
    }
 
    useExtern();
    useExtern();
 
    for (i = 1; i <= 5; i++)
        sum += i;
    printf("Sum of 1 to 5 using register variable = %d\n", sum);
    return 0;
}
