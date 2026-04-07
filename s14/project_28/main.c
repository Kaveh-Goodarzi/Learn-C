#include <stdio.h>

int main()
{
    int n;
    int sum = 0;
    printf("Enter a 6 digits number: \n");
    scanf("%d", &n);
    if(n > 99999 && n < 1000000)
    {
        int b = n;
        while(b > 0)
        {
            sum += b % 10;
            b /= 10;
        }
        printf("Sum of digits: %d\n", sum);
    }
    else
        printf("The number is not 6 digits!");
    return 0;
}
