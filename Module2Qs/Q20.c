// Develop a program to demonstrate the use of the break statement.
#include <stdio.h>
int main()
{
    int num;
    printf("Enter a number : ");
    scanf("%d", &num);
    for (int i = 1; i <= num; i++)
    {
        if (i > 3)
        {
            break;
        }
        else
        {

            printf("%d", i);
        }
    }
    return 0;
}