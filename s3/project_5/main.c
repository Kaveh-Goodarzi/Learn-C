#include <stdio.h>
#define TRUE -1

int main()
{
    int n = 10;
    int a, s, i;

    i = 0;
    s = 0;
    // Initialization is very important in C
    while(TRUE)
    {
        printf("Enter a number:");
        scanf("%d", &a);
        if (a == -1) break;
        s += a;
        i++;
    }

    printf("\nSum of numbers = %d\n", s);

    float m = (float)s/i;
    printf("Mean of numbers = %.1f", m);

    return 0;
}
