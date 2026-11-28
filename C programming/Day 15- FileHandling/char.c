#include <stdio.h>
int main()
{
    FILE *fp = fopen("letters.txt", "w");

    fputc('D', fp);
    fputc('O', fp);
    fputc('G', fp);

    printf("DOG written in your file!");

    fclose(fp);
    return 0;
}