#include<stdio.h>

int main(){
    
    int amount;
    
    printf("Enter the amount: \n");
    scanf("%d", &amount);
    
    if (amount <= 500){
        if (amount % 20 == 0){
            printf("withdrawal approved");
        }else{
            printf("withdrawal denied");
        }
    }else{
        printf("withdrawal denied");
    }
    
    return 0;
}
