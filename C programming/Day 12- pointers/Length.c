#include <stdio.h>
int main()
{
    char str[100];
    char *ptr;
    int length = 0;
    printf("Enter a string: ");
    if (fgets(str, sizeof(str), stdin) != NULL)
    {
        ptr = str;
        while (*ptr != '\0')
        {
            if (*ptr == '\n')
            {
                break;
            }
            length++;
            ptr++;
        }
    }
    printf("Length of string = %d\n", length);
    return 0;
}
