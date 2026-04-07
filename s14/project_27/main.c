#include <stdio.h>

int main()
{
    int i, j;
    for(i = 0; i < 5; i++)
    {
        for(j = i+1; j < 2*i+1; j++)
            printf("%d\t", j);
        for(j = i*2+1; j >= i+1; j--)
            printf("%d\t", j);
        printf("\n");
    }
    return 0;
}
