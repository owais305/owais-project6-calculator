#include <stdio.h>

int value(int a, int b) { return a + b; }
int value2(int a, int b) { return a - b; }
int value3(int a, int b) { return a * b; }
int value4(int a, int b) { return a / b; }
float value5(int a, int b)
{
    if (b == 0)
    {
        printf("Error! Modulus by zero.\n");
        return 0;
    }
    return a % b;

    return a % b;
}
int main()
{
    int a, b;

    printf("enter number is 1 for +\n");
    printf("enter number is 2 for -\n");
    printf("enter number is 3 for *\n");
    printf("enter number is 4 for /\n");
    printf("enter number is 5 for %%\n");
    printf("enter number is 0 for exit\n");

    int ans;
    printf("enter your number (1 - 5):");
    scanf("%d", &ans);

    switch (ans)
    {
    case 0:
        printf("you are exit\n");
        break;
    }
    
    printf("Enter first number:");
    scanf("%d", &a);

    printf("Enter second number:");
    scanf("%d", &b);

    switch (ans)
    {
    case 1:
        printf("your Addition is %d\n", value(a, b));
        break;

    case 2:
        printf("your Subtraction is %d\n", value2(a, b));
        break;

    case 3:
        printf("your Multiplication is %d\n", value3(a, b));
        break;

    case 4:
        printf("your Division is %d\n", value4(a, b));
        break;

    case 5:
        printf("your Modulus is %2.f\n", value5(a, b));
        break;
    }
    return 0;
}