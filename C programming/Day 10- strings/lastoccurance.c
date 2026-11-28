#include <stdio.h>
void main()
{
    char str[100], ch;
    int i, pos = -1;
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    printf("Enter the target character: ");
    ch = getchar();
    for (i = 0; str[i] != '\0'; i++)
    {
        if (str[i] == ch)
            pos = i;
    }
    if (pos != -1) printf("Last occurrence of \'%c\' is at index %d\n", ch, pos);
else printf("\'%c' not found in the string\n", ch);
}