#include <stdio.h>

int sum(int n);

int main()
{
    int num;
    printf("Enter a positive integer number: ");
    scanf("%d", &num);
    printf("Sum of natural numbers 1+2+...+%d = %d", num, sum(num));
    return 0;
}

int sum(int n)
{
    if(n==0) return 0;
    return (n + sum(n-1));
}
