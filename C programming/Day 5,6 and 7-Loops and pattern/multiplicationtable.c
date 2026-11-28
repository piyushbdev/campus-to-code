#include <stdio.h>

int main(){
    int number, count, table;
    printf("Enter the number: ");
    scanf("%d",&number);
    printf("Till which digit number should be multiplied: ");
    scanf("%d",&count);
    for (int i = 1; i <= count; i++)
    {
        table = number * i;
        printf("%d\n", table);
    }
    
    return 0;
}