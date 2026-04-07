#include <stdio.h>

int main()
{
    int n, b, result = 0;
    printf("Enter the number: ");
    scanf("%d", &n);
    b = n;
    while(b > 0)
    {
        if(b % 2 == 0)
        {
            if(result != 0)
                result = (b % 10) * 10 + result;
            else
                result = (b % 10) + result * 10;
        }
        b /= 10;
    }
    if(result == 0)
        printf("All digits were deleted");
    else
        printf("%d", result);
    return 0;
}
