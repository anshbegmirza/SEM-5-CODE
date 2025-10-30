// Write a program for factorial using Recursive Method.

#include <stdio.h>
#include <string.h>

long long int fact[10000];
// char f[10000];
int i, n;
int factorial(int k);
void main()
{
    fact[0] = 1;
    printf("Enter Any Number Between 1 To 10 for factorial recursiove method:- ");
    scanf("%d", &n);
    factorial(n);
    printf("fact=%lli", fact[n]);
}
int factorial(int k)
{
    n = k;
    for (i = 1; i <= n; i++)
        if (fact[i] == 1)
        {
            return 0;
        }
        else
        {
            fact[i] = fact[i - 1] * i;
        }
    return fact[i];
}