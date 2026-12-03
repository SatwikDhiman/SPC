#include<stdio.h>
#include<limits.h>
#include<float.h>
void main(){
    char a='A';
    short int b=30;
    long int c=3000000;
    float d=10.36;
    double e=189.783647;
    printf("the value of a is %c\n",a);
    printf("the size of a is %zu\n",sizeof(a));
    printf("the ascii value of a is %d\n",a);
    printf("the range value of signed char is %d and max range is %d\n",SCHAR_MIN,SCHAR_MAX);
    printf("the range value of unsigned char is from 0 and max value is %u\n",UCHAR_MAX);
    printf("the size of a is %zu\n",sizeof(b));
    printf("the size of a is %zu\n",sizeof(c));
    printf("the size of a is %zu\n",sizeof(d));
    printf("the size of a is %zu\n",sizeof(e));

}