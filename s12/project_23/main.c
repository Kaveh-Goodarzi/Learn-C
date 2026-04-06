#include <stdio.h>
#include <string.h>

int main()
{
    char str[20];
    printf("Enter string: \n");
    gets(str);
    printf("Length of string is: %d", strlen(str));
    return 0;
}
