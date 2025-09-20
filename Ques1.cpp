#include<stdio.h>

int main(){
    
    char colour;
    
    printf("Enter a colour (R=Red, Y=Yellow, G=Green)\n");
    scanf("%c", &colour);
    
    if(colour == 'R' || colour == 'r'){
        printf("STOP");
    } else if(colour == 'Y' || colour == 'y'){
        printf("CAUTION");
    }else if(colour == 'G' || colour == 'g'){
        printf("GO");
    }else{
        printf("invalid input");
    }
    
    return 0;
}
