#include <stdio.h>
/* Include other headers as needed */
int main(){
    int n, temp, digit;
    int count = 0, sum = 0, power, i;
    scanf("%d", &n);
    temp = n;
    while (temp > 0) {
        count++;
        temp=temp/10;
    }
    temp = n;
    while (temp > 0) {
        digit = temp % 10;
        power = 1;
        for (i = 0; i < count; i++) {
            power=power*digit;
        }
        sum += power;
        temp /= 10;
    }
    printf("Sum = %d\n", sum);
    if (sum == n) {
        printf("Armstrong Number\n");
    } else {
        printf("Not an Armstrong Number\n");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
