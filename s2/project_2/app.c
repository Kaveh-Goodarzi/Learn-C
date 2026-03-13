#include <stdio.h>

int main()
{
    int a, b;

    printf("Please enter an integer:\n");
    scanf("%d", &a);

    printf("Please enter another integer:\n");
    scanf("%d", &b);

    printf("\n");

    int c = a + b;
    printf("%d + %d = %d\n", a, b, c);

    int d = a * b;
    printf("%d * %d = %d\n", a, b , d);

    return 0;
}
