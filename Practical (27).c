//sum of all the elements in an array
#include<stdio.h>
int main(){
    //create an array
    int size,sum=0;
    printf("enter the size of an array:");
    scanf("%d",&size);
    int marks[size];
    //assigning the elements
    for(int i=0;i<size;i++){
        scanf("%d",&marks[i]);
    }
    //printing the array
    for(int i=0;i<size;i++){
        printf("%d",marks[i]);    
    }
    for(int i=0;i<size;i++){
        sum=sum+marks[i];
    }
    printf("sum of elements:%d",sum);
    return 0;

}