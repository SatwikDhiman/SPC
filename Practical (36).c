//teke marks of 5 subjects of the students and would like to
//find the average marks
#include<stdio.h>
void main(){
    float a,b,c,d,e;
    printf("Enter the no. of marks in 1st subject:");
    scanf("%f",&a);
    printf("Enter the no. of marks in 2st subject:");
    scanf("%f",&b);
    printf("Enter the no. of marks in 3st subject:");
    scanf("%f",&c);
    printf("Enter the no. of marks in 4st subject:");
    scanf("%f",&d);    
    printf("Enter the no. of marks in 5st subject:");
    scanf("%f",&e);
    //scanf("%f %f %f %f %f",&a,&b,&c,&d,&e);
    float average=(a+b+c+d+e)/5.0;
    printf("Average of five subjects is: %.2f",average);

}