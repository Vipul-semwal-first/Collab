#include<stdio.h>
int GCD(int a, int b){
    while(b != 0){
    if(a%b ==0){
        return b;
    }
    else{
        int rem = a%b;
        int gcd = GCD(b, rem);
        return gcd;
    }
}
}
int main(){
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    int gcd = GCD(a, b);
    printf("GCD of %d and %d is: %d\n", a, b, gcd);
    return 0;
}