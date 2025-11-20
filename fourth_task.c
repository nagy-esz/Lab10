/* Task description:
Write a recursive function to print the elements of an array a) forwards b) backwards. Both functions should receive the array and its size on the parameter list. 
Create in main an array of five, and another one of ten integers (initialized). Call both functions for both arrays.

*/


#include <stdio.h>

void print_front(char* array, int size){
  if(size == 0)
    return;
  putchar(array[0]);
  print_front(array + 1, size-1);
}

void print_back(char* array, int size){
  if(size == 0)
    return;
  print_back(array + 1, size-1);
  putchar(array[0]);
}

int main(void){
  char arr1[6] = "Word!";
  char integers[10] = {1,2,3,4,5,6,7,8,9,10};

  print_front(arr1, 6);
  printf("\n");
  print_back(arr1, 6);
  printf("\n");

  print_front(integers, 10);
  printf("\n");
  print_back(integers, 10);
  printf("\n");

  return 0;
}
