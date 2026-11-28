#include <stdio.h>
#include <string.h>
int main()
{
    char str[200], rev[200];
    int i, len;
    printf("Enter a string: ");
    scanf("%[^\n]", str);
    len = strlen(str);
    for (i = 0; i < len; i++)
        rev[i] = str[len - 1 - i];
    rev[len] = '\0';
    if (strcmp(str, rev) == 0) printf("The given string is a palindrome\n");
else printf("The given string is not a palindrome\n");
}