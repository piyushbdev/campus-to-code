#include <stdio.h>
int main()
{
    char str[200];
    int i = 0;
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    while (str[i] != '\0' && str[i] != '\n')
        i++;
    printf("Length of the given string: %d\n", i);
    return 0;
}