#include <stdio.h>
#include <string.h>
int main()
{
    char bin[100];
    int i, carry = 1;
    printf("Enter a binary number: ");
    scanf("%s", bin);
    for(i = 0; bin[i] != '\0'; i++)
    {
        if(bin[i] == '0')
            bin[i] = '1';
        else if(bin[i] == '1')
            bin[i] = '0';
        else
        {
            printf("Invalid binary number");
            return 0;
        }
    }
    for(i = strlen(bin) - 1; i >= 0; i--)
    {
        if(bin[i] == '0')
        {
            bin[i] = '1';
            carry = 0;
            break;
        }
        else
        {
            bin[i] = '0';
        }
    }
    printf("2's Complement = ");
    if(carry == 1)
        printf("1");
    printf("%s", bin);
    return 0;
}