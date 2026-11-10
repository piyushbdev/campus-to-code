#include <stdio.h>
void main()
{
    char str[100];
    int i;
    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);
    for (i = 0; str[i] != '\0'; i++)
    {
        if (str[i] >= 'a' && str[i] <= 'z')
            str[i] = str[i] - 32;
    }
printf("Modified sentence with all lowercase letters converted to uppercase:"" %s", str);
}