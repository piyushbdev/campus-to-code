#include <stdio.h>
#include <string.h>
int main()
{
    char mainstr[100];
    char substr[100];
    char *resultptr;
    printf("Enter main string: ");
    if (fgets(mainstr, sizeof(mainstr), stdin) != NULL)
    {
        int len = strlen(mainstr);
        if (len > 0 && mainstr[len - 1] == '\n')
        {
            mainstr[len - 1] = '\0';
        }
        else
        {
            mainstr[0] = '\0';
        }
        printf("Enter substring: ");
        if (fgets(substr, sizeof(substr), stdin) != NULL)
        {
            int len = strlen(substr);
            if (len > 0 && substr[len - 1] == '\n')
            {
                substr[len - 1] = '\0';
            }
        }
        else
        {
            substr[0] = '\0';
        }
        resultptr = strstr(mainstr, substr);
        if (resultptr != NULL)
        {
            printf("Substring found\n");
            printf("First occurrence: %s\n", resultptr);
        }
        else
        {
            printf("Substring not found\n");
        }
    }
    return 0;
}