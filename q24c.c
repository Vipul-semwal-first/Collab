#include<stdio.h>
#include<windows.h>
int main(){
    SetConsoleOutputCP(CP_UTF8);
    int n, i;
    printf("Enter a number: ");
    scanf("%d", &n);
    for( i = 1; i<= n; i++){
        if(i%2==0){
            printf("%d\u00b2 ",-i);
        }
        else{
            printf("%d\u00b2 ", i);
        }
    }
    return 0;
}