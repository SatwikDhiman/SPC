//sum of n natural numbers
#include <stdio.h>
void main(){
    int num, sum=0;
    printf("enter the number");
    scanf("%d", &num);
    for(int i=1;i<=num;i++){
        sum+=i;//sum=sum+1
    } 
    printf("the sum of %d natural number is %d\n", num, sum);
    //factorial of natural numbers
    int prod=1;
    for(int i=1;i<=num;i++){
        prod*=i;
    }
    printf("the factorial of %d natural number is %d\n", num, prod);
}