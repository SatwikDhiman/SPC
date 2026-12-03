#include <stdio.h>
/* Include other headers as needed */
int main()
{  long int n;
   long int sum, rounds = 0;
    scanf("%lld", &n);
    do {
        sum = 0;
        while (n > 0) {
            sum = sum + n % 10;
            n = n / 10;
        }
        n = sum;
        rounds++;
    } while (n >= 10);
    printf("Digital Root = %lld\n", n);
    printf("Rounds = %lld\n", rounds);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
