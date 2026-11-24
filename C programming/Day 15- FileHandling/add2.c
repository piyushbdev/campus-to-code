#include <stdio.h>
int main()
{
    FILE *fp = fopen("content.txt", "w");

    char str[100];
    fputs("Heyyy!! I am Piyush!!\n", fp);
    fputs("Welcome!", fp);
    printf("Content succesfully added to your file!");
    fclose(fp);
    return 0;
}