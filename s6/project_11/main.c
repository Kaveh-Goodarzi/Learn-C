#include <stdio.h>

int main()
{
    int n, i;
    printf("Enter the number: \n");
    scanf("%d", &n);
    if(n < 0)
    {
        return 0;
    }

    for(i = 0; i < n; i++)
        if(i%2 == 0)
            printf("%d \n", i);

    return 0;
}
