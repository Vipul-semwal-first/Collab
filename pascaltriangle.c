#include<stdio.h>
int main(){
    int i,j,rows, space, coeff=1;
    printf("Enter the number of rows: ");
    scanf("%d", &rows);
    for(i=1; i<=rows; i++){
        for(space=1; space<=rows-i; space++){
            printf(" ");
        }
        for(j=0; j<=i; j++){
            if(j==0 || i==0){
                coeff=1;
            }
            else{
                coeff = coeff * (i - j + 1) / j;
                printf("%d", coeff);
            }
            printf("%4d", coeff);
        }
        printf("\n");
    }
    return 0;
}