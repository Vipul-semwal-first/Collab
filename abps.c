#include<stdio.h>
int main(){
    int i,present=0,absent=0,status, total_days;
    float percentage;
    printf("Enter the total number of days: ");
    scanf("%d",&total_days);
    for(i=1; i<= total_days; i++){
        printf("Enter the status of day %d (1 for present, 0 for absent): ", i);
        scanf("%d",&status);
        if(status==1){
            present++;
        }
        else if(status==0){
            absent++;
        }
    }
    percentage = ((float)present / total_days)*100.00;
    printf("Percentage of present days: %.2f\n", percentage);
    return 0;
}