#include <stdio.h>
#include <string.h>

int main()
{
    char str[20];
    printf("Enter string:\n");
    gets(str);
    printf("String is: %s",str);
    printf("Lower string is: %s", strlwr(str));
    return 0;
}
