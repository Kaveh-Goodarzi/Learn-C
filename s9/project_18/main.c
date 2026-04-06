#include <stdio.h>

int main()
{
    int a[20], i, n, search;
    int pos = -1;
    printf("Enter the number of digits:\n");
    scanf("%d", &n);
    printf("Enter numbers:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    printf("Enter the number to search for:\n");
    scanf("%d", &search);
    for(i = 0; i < n; i++)
    {
        if(a[i] == search)
        {
            pos = i;
            break;
        }
    }

    if (pos == -1)
            printf("%d was not found\n", search);
    else
            printf("%d was found at position %d\n", search, pos);
    return 0;
}
