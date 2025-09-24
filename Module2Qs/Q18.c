// Implement a program to print all prime numbers between two intervals
#include <stdio.h>
int main()
{
    int start, end, isprime;
    printf("Enter two number : ");
    scanf("%d %d", &start, &end);
    for (int i = start; i <= end; i++)
    {
        isprime = 0;
        for (int j = 1; j <= i; j++)
        {
            if (i % j == 0)
            {
                isprime++;
            }
        }
        if (isprime == 2)
        {
            printf("%d\n", i);
        }
    }

    return 0;
}