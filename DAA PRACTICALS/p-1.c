// Write a program to implementation of Bubble Sort.

#include <stdio.h>

void main()
{
    int i, j, a[5], t;

    for (i = 0; i < 5; i++)
    {
        printf("Enter no of bubble sort");
        scanf("%d", &a[i]);
    }
    for (i = 0; i < 5 - 1; i++)
    {
        for (j = 0; j < 5 - i - 1; j++)
        {
            if (a[j] > a[j + 1])
            {
                t = a[j];
                a[j] = a[j + 1];
                a[j + 1] = t;
            }
        }
    }
    for (i = 0; i < 5; i++)
    {
        printf("\n%d", a[i]);
    }
}