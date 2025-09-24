// Write a program to check if a number is an Armstrong number.

#include <stdio.h>
#include <math.h>
int main()
{
    int num, original, digit = 0, temp, remainder;
    float res = 0.0;
    printf("Enter a num : ");
    scanf("%d", &num);
    original = num;
    temp = num;
    for (; temp != 0; temp /= 10)
    {
        digit++;
    }
    temp = num;
    for (; temp != 0; temp /= 10)
    {
        remainder = temp % 10;
        res = res + pow(remainder, digit);
    }
    if ((int)res == original)
    {
        printf("%d is a Armstrong number",original);
    }
    else
    {
        printf("%d is not a Armstrong number",original);
    }

    return 0;
}