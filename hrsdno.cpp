#include<stdio.h>
void sumdigits(int n){
    int sum=0, digit,original = n;
    while(n!=0){
        digit = n%10;
        sum = sum + digit;
        n = n/10;
    }
    if(original%sum==0 && original > 0){
        printf("Harshad Number");
    }
    else{
        printf("Not a Harshad Number");
    }
}
int main(){
    int n;
    printf("Enter the number: ");
    scanf("%d", &n);
    sumdigits(n);
    return 0;
}