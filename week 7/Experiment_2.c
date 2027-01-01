#include <stdio.h>
int main()
{
    int fact(int);
    int n;
    printf("\n enter number:");
    scanf("%d",&n);
    printf("\n factorial of a number=%d",fact(n));
}
int fact(int x)
{
    int i,fact=1;
    for(i=1;i<=x;i++)
    {
    fact=fact*i;
    }
    return fact;
}
