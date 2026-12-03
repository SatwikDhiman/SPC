#include <stdio.h>
void main (){
int n;
printf("Enter the number");
scanf("%d",&n);
if(n> 90){
    printf("Grade A+");
}
else if (n>=89|| n>=80){
    printf("Grade A"); 

}
else if (n<=80 && n>=60){

printf("Grade B");

}
else if (n<=60 && n>=40){
printf("Grade C");

}
else {
    printf("Better luck next time");
}

}