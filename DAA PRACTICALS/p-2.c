// Write a program to implementation of Selection Sort.

#include <stdio.h>
void main()
{
    int i, j, a[5], t, s;
    for (i = 1; i <= 5; i++)
    {
        printf("Enter no for selection sort ");
        scanf("%d", &a[i]);
    }
    for (i = 1; i < 5; i++)
    {
        for (j = i + 1; j <= 5; j++)
        {
            s = i;
            if (a[j] < a[s])
            {
                s = j;
            }
            t = a[i];
            a[i] = a[s];
            a[s] = t;
        }
    }
    for (i = 1; i <= 5; i++)
    {
        printf("\n%d", a[i]);
    }
}