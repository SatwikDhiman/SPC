#include <stdio.h>
int main(){
    int n;
    printf("Enter the number:");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        printf("%d",i);
    }
    int j=1;
    while(j<=n){
        printf("%d", j);
        j++;
    }
    do{
        printf("%d", n);
        n--;
    }
    while(n>=1);
}
