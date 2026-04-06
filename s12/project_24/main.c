#include <stdio.h>
#include <string.h>

int main()
{
    char str1[20], str2[20];
    printf("Enter first string: \n");
    gets(str1); // Read the string from console
    printf("Enter second string: \n");
    gets(str2);

    strcat(str1, str2);
    printf("Value of final string is: %s\n", str1);
    return 0;
}
