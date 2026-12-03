#include<stdio.h>
int main(){
    int percentage;
    int medical;
    scanf("%d %d", &percentage, &medical);
    if(percentage>=75){
        printf("elligible");
    }
    else if(percentage>=60 && medical==1){
        printf("elligible");
    }
    else{
        printf("not elligible");
    }

}