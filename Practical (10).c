#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    printf("%s",((n%5==0)&&(n%10==0))?"yes its divisible by both numbers":"not divisible by both");
    return 0;
}