#include <stdio.h>
#include <string.h>
int main()
{
char str1[200], str2[100];
printf("Enter the first string: ");
fgets(str1, sizeof(str1), stdin);
printf("Enter the second string: ");
fgets(str2, sizeof(str2), stdin) ;
str2[strcspn(str2, "\n")] = '\0';
strcat(str1, str2);
printf("\n Concantenated string:%s\n",str1);
return 0;
}