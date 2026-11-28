#include <stdio.h>
#include <string.h>
int main()
{
    char str[500], sub[200], *ptr;
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    printf("Enter a substring: ");
    fgets(sub, sizeof(sub), stdin);
    str[strcspn(str, "\n")] = '\0';
    sub[strcspn(sub, "\n")] = '\0';
    ptr = strstr(str, sub);
    if (ptr != NULL)
        printf("Substring found at index %ld\n", (long)(ptr - str));
    else
        printf("Substring not found in the string\n");
    return 0;
}