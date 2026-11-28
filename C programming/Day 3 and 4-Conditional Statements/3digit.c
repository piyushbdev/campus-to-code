//to tell whether the entered number is 3 digit using c
#include <stdio.h>

int main(){
    int num;
    printf("Enter number:");
    scanf("%d",&num);
    if(num>=100 && num<1000){
        printf("Three digit");
    }
    else printf("Not a three digit");
    return 0;
}