#include <stdio.h>

int main()
{
    int a, b, c;
    printf("Enter three numbers:\n");
    scanf("%d %d %d", &a, &b, &c);

    if (a>b && a>c)
    {
        printf("%d is largest.", a);
    }
    if (b>a && b>c)
    {
        printf("%d is largest.", b);
    }
    if (c>b && c>a)
    {
        printf("%d is largest.", c);
    }

    if (a==b && b==c)
    {
        printf("All are equal");
    }
    return 0;
}
