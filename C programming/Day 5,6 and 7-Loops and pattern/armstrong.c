#include <stdio.h>

int main(){
    int num,ognum,count=0,sum=0,digit,power;
    printf("Enter the number: ");
    scanf("%d",&ognum);
    num = ognum;
    while (num!=0)
    {
        count++;
        num = num/10;
    }
    num = ognum;

    for (int i = 0; i < count; i++)
    {
       digit = num%10;
       power = 1;
       for (int j = 0; j < count; j++)
       {
        power = power * digit;
       }
       sum = sum + power;
       num = num/10;
       
    }
    if (sum = ognum){
        printf("Armstrong number");
    }
    else printf("Not an Armstrong number");
    
    return 0;
}