#include<stdio.h>
int arms(int n){
    int org, rem, sum = 0;
    org = n;
    while(n != 0){
        rem = n%10;
        sum = sum + (rem*rem*rem);
        n = n /10;
    }
return sum == org;
}
int main(){
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    if(arms(n)){
        printf("%d is an Armstrong number.\n", n);
    } else {
        printf("%d is not an Armstrong number.\n", n);
    }
    return 0;
}