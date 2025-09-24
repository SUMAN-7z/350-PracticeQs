// Write a program to print the Fibonacci series up to n terms using a while loop.
#include <stdio.h>
int main()
{
    int num, next, first = 0, second = 1;
    printf("Enter a number : ");
    scanf("%d", &num);
    if (num == 1)
    {
        printf("%d", first);
    }
    else if (num == 2)
    {
        printf("%d %d", first, second);
    }
    else
    {
        printf("%d %d ", first, second);
        for (int i = 3; i <= num; i++)
        {
            next = first + second;
            printf("%d ", next);
            first = second;
            second = next;
        }
    }
    return 0;
}