#include <stdio.h>

int main(){
    //create an arrray
    int size;
    printf("Enter the size of the array: ");
    scanf("%d",&size);
    int marks[size];

    //assiging the elements
   for(int i=0;i<size;i++){
    scanf("%d",&marks[i]);
   }

   // Initialize max and min with the first element
   int max = marks[0];
   int min = marks[0];

   //printing the array elements and finding max/min
   for(int i=0;i<size;i++){
       if(marks[i] > max) {
           max = marks[i];
       }
       if(marks[i] < min) {
           min = marks[i];
       }
   }
   
   printf("The maximum element is: %d\n", max);
   printf("The minimum element is: %d\n", min);

    return 0;
}