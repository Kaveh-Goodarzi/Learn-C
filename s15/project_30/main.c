#include <stdio.h>

int main()
{
    int n, b, evenNumbers = 0, oddNumbers = 0;
    printf("Enter number for calculating: \n");
    scanf("%d", &n);
    b = n;
    while(b > 0)
    {
        if(b % 2 != 0)
            oddNumbers += b % 10;
        else
            evenNumbers += b % 10;

        b /= 10;
    }

    printf("Odd Numbers Sum = %d \t Even Numbers Sum = %d\n", oddNumbers, evenNumbers);
    return 0;
}
