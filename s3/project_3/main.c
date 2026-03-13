#include <stdio.h>

int main()
{
    int a;
    printf("Enter a integer:\n");
    scanf("%d", &a);

    if (a % 2 == 0)
    {
        printf("%d is even", a);
        printf("\a");
    }
    else
    {
        printf("%d is odd", a);
    }
    return 0;
}
