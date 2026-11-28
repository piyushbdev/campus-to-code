#include <stdio.h>
#include <string.h>
int main()
{
    char str1[100], str2[100], concat_str[300], copied_str[300];
    printf("Enter the first string: ");
    scanf("%99s", str1);
    printf("Enter the second string: ");
    scanf("%99s", str2);
    strcpy(concat_str, str1);
    strcat(concat_str, str2);
    printf("Concatenated string: %s\n", concat_str);
    printf("Length of concatenated string: %lu\n",
           strlen(concat_str));
    strcpy(copied_str, concat_str);
    printf("Copied string: %s\n", copied_str);
    return 0;
}