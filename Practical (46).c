#include<stdio.h>
int main(){
    int a, mod=0, rev=0, original;
    scanf("%d",&a);
    original=a;
    while(a>0){
        mod=a%10;
        rev=rev*10+mod;
        a=a/10;
    } 
    if(rev==original){
        printf("Palindrome number");
    }
    else{
        printf("not palindrome number");
    }
}