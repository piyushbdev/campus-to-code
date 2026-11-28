#include <stdio.h>
#include <string.h>
int main()
{
    char str[500];
    int i = 1, len, flag = 1;
    printf("Enter a string: ");
    scanf("%[^\n]s", str);
    len = strlen(str);
    for (i = 0; i < len; i++)
    {
        if (str[i] != str[len - 1 - i])
        {
            flag = 0;
            break;
        }
    }
    if (flag == 1)
        printf("The string is a palindrome\n");
    else
        printf("The string is not a palindrome\n");
    return 0;
}