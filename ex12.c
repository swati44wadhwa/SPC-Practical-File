#include <stdio.h>
 
int main()
{
    int num, temp, digit, count = 0, j, power, sum = 0;
 
    printf("Enter a number: ");
    scanf("%d", &num);
 
    for (temp = num; temp != 0; temp /= 10)
        count++;                         /* count the digits */
 
    for (temp = num; temp != 0; temp /= 10) {
        digit = temp % 10;
        power = 1;
        for (j = 1; j <= count; j++)
            power = power * digit;       /* digit ^ count */
        sum = sum + power;
    }
 
    if (sum == num)
        printf("%d is an Armstrong number\n", num);
    else
        printf("%d is not an Armstrong number\n", num);
    return 0;
}
