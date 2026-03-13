#include <stdio.h>
#include <stdlib.h>

int main()
{
    float a, d;
    int n;

    // Get a
    printf("Enter the first element of series:\n");
    scanf("%f", &a);

    // Get d
    printf("Enter step size of series:\n");
    scanf("%f", &d);

    // Get n
    printf("Enter the number of elements:\n");
    scanf("%d", &n);


    float s = 0;
    float ai;

    printf("i\ta(i)\t\ts(i)\n");

    /* Using while loop
    int i = 0;
    while(i < n)
    {
        ai = a + i * d;     // Calculating the i-th element
        s += ai;
        printf("%d\t%f\t\t%f\n", i, ai, s);
        i++;
    }
    */

    int i;
    for(i = 0; i < n; i++)
    {
        ai = a + i * d;     // Calculating the i-th element
        s += ai;
        printf("%d\t%f\t\t%f\n", i, ai, s);
    }

    printf("\n\nFinal Sum of Series (S) = %f\n",s);

    return 0;
}
