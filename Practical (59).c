#include<stdio.h>
#include<math.h>
int main(){
    int n;
    scanf("%lf", &n);
    printf("square root of a number %2.lf\n is %2.lf\n", n,sqrt(n));
    printf("ceilling value of the number %2.lf\n",ceil(n));
    printf("floor value of the number %2.lf\n",floor(n));
    printf("power value of the number %2.lf\n",pow(n,2));

}