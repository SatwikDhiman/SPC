#include <stdio.h>
int main(){
    int at, as, m;
    scanf("%d %d %d", &at, &as, &m);
    printf("%s",( at>=75 && as>=5 && m>=65)?"elligible":"not elligible");
    return 0;
}