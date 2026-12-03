#include <stdio.h>
#include <math.h>
#include <float.h>
int main()
{
    double a,b;
    char op;
    printf("enter all expressions :");
    scanf("%lf %c %lf", &a, &op, &b);
    switch(op){
    case '+':printf("The result after adding these numbers:%lf",a+b);break;
    case '-':printf("The result after subtracting these numbers:%lf",a-b);break;
    case '*':printf("The result after multiplying these numbers:%lf",a*b);break;
    case '^':printf("The result of powering these numbers:%lf",pow(a,b));break;
    case '/':
    if(b!=0)
    printf("the result of there division is %lf",a/b);
    else
    printf("not defined");
    break;
    case '%':
    if(b!=0)
    printf("the mod is %lf", fmod(a,b));
    else 
    printf("not defined");
    break;
    default:printf("invalid operator");
    }
    return 0;
}