#include <stdio.h>
#include <conio.h>
#include <stdlib.h>
#include <string.h>

#define KEY "Enter the calculator Operation you want to do:"

int addition(int num1, int num2);
int subtraction(int num1, int num2);
int multiplication(int num1, int num2);
int division(int num1, int num2);

int main()
{
    printf("Welcome To This Simple Calculator Created By C!\n");

    int num1, num2;
    char input1[10], input2[10];
    printf("\nEnter the first number(q for quit): ");
    scanf("%s", input1);
    if (strcmp(input1, "q") == 0 )
    {
        printf("Exiting program..");
        exit(0);
    }

    printf("\nEnter the second number(q for quit): ");
    scanf("%s", input2);

    if (strcmp(input2, "q") == 0 )
    {
        printf("Exiting program..");
        exit(0);
    }
    else
    {
        num1 = atoi(input1);
        num2 = atoi(input2);
    }

    int X = 1;
    char calc_opr;
    int res;

    while(X)
    {
        printf("\n");
        printf("%s ", KEY);
        calc_opr = getche();

        switch(calc_opr)
        {
        case '+':
            res = addition(num1, num2);
            printf("\nResult of this operation: %d\n", res);
            break;

        case '-':
            res = subtraction(num1, num2);
            printf("\nResult of this operation: %d\n", res);
            break;

        case '*':
        case 'x':
            res = multiplication(num1, num2);
            printf("\nResult of this operation: %d\n", res);
            break;

        case '/':
            res = division(num1, num2);
            printf("\nResult of this operation: %d\n", res);
            break;

        case 'q':
            exit(0);
            break;

        default:
            system("cls");
        }
    }

    return 0;
}

/* void addition()
{
    int n, total=0, k=0, number;
    printf("\nEnter the number of elements you want to add: ");
    scanf("%d", &n);

    printf("\nPlease enter %d numbers one by one..\n", n);
    while(k < n)
    {
        scanf("%d", &number);
        total = total + number;
        k++;
    }

    printf("\nSum of %d numbers = %d\n", n, total);
}
*/

int addition(int num1, int num2)
{
    return num1 + num2;
}

int subtraction(int num1, int num2)
{
    return num1 - num2;
}

int multiplication(int num1, int num2)
{
    return num1 * num2;
}

int division(int num1, int num2)
{
    return num1 / num2;
}
