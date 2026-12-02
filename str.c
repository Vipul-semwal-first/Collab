#include<stdio.h>
int fct(int inp){
   int fct = 1;
    for(int i=1; i<=inp; i++){
          fct = fct * i;
    }
    return fct;
}
void strng(int n){
    int j,original = n, empty=0, digit;
     while(n!=0){
        digit= n%10;
        empty = empty + fct(digit);
        n = n/10;
    }
    if(empty==original && original > 0){
        printf("Strong Number");
    }
    else{
        printf("Not a Strong Number");
    }
}
int main(){
    int n;
    printf("Enter the number: ");
    scanf("%d", &n);
    strng(n);
    return 0;
}