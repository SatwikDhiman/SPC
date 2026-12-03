#include<stdio.h>
int main(){
    int givendays, year, weeks, remainingdays;
    scanf("%d",&givendays);
    year=givendays/365;
    remainingdays=givendays%365;
    weeks=remainingdays/7;
    remainingdays=remainingdays%7;
    printf("%d %d %d", year, weeks, remainingdays);
    return 0;
}