#include <stdio.h>
/* Include other headers as needed */
int main(){
    int P, pin, attempts = 0;
    scanf("%d", &P);
    do {
        scanf("%d", &pin);
        attempts++;
    } while (pin != P && attempts < 3);
    if (pin == P) {
        printf("Access Granted in %d attempt(s)\n", attempts);
    } else {
        printf("Card Blocked\n");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
