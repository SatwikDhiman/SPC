#include <stdio.h>
int main(){
    int sub1,sub2,sub3,sub4,sub5,total;
    float percentage,average;
    scanf("%d %d %d %d %d", &sub1, &sub2, &sub3, &sub4, &sub5);
    total=sub1+sub2+sub3+sub4+sub5;
    percentage=total*100/500;
    average=total/5;
    printf("Total Marks:%d\n",total);
    printf("Percentage:%.2f\n",percentage);
    printf("Average Marks:%.2f\n",average);
    printf("Result:%s\n",(sub1>=40 && sub2>=40 && sub3>=40 && sub4>=40 && sub5>=40)?"Pass":"Fail");
    return 0;
}