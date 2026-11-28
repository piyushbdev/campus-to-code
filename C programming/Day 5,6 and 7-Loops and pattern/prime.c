#include <stdio.h>

int main(){
    int num,a;
    printf("Enter the number:");
    scanf("%d",&num);
    for (int i = 2; i <= num-1; i++)
    {
        if(num%i==0){
            a=1;
        }
        else a=0;
    }
    a=0? printf("Prime number") : printf("Composite number");
    
    return 0;
}