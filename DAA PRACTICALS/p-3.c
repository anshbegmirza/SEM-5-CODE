// Write a program to implementation of Insertion Sort.

#include <stdio.h>
void main()
{
    int i, j, a[5], x;
    for (i = 0; i < 5; i++)
    {
        printf("Enter no for insertion sort ");
        scanf("%d", &a[i]);
    }
    for (i = 1; i <= 5; i++)
    {
        x = a[i];
        j = i - 1;
        while (j >= 0 && a[j] > x)
        {
            a[j + 1] = a[j];
            j = j - 1;
        }
        a[j + 1] = x;
    }
    for (i = 1; i <= 5; i++)
    {
        printf("\n%d", a[i]);
    }
}