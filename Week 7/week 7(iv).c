#include <stdio.h>
int add(int a, int b);
int sub(int a, int b);
int mul(int a, int b);
float div(int a, int b);
int main()
{
    int a, b, choice;
    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);
    printf("\nMENU");
    printf("\n1. Addition");
    printf("\n2. Subtraction");
    printf("\n3. Multiplication");
    printf("\n4. Division");
    printf("\nEnter your choice: ");
    scanf("%d", &choice);
    switch(choice)
    {
        case 1:
            printf("Addition = %d", add(a,b));
            break;

        case 2:
            printf("Subtraction = %d", sub(a,b));
            break;

        case 3:
            printf("Multiplication = %d", mul(a,b));
            break;

        case 4:
            if(b != 0)
                printf("Division = %.2f", div(a,b));
            else
                printf("Division by zero is not possible");
            break;

        default:
            printf("Invalid choice");
    }
    return 0;
}
int add(int a, int b)
{
    return a + b;
}
int sub(int a, int b)
{
    return a - b;
}
int mul(int a, int b)
{
    return a * b;
}
float div(int a, int b)
{
    return (float)a / b;
}