#include <stdio.h>
    int factorial(int x){
        int fact = 1;
        for(int i = 2;i<=x;i++){
            fact = fact * i;
        }
        return fact;
    }
    
    int combination(int a, int b){
        int ncr = (factorial(a))/(factorial(b)*factorial(a-b));
        return ncr;
    }

int main() {
    int fact;
    fact = combination(4,3);
    printf("%d",fact);
    
    return 0;
}