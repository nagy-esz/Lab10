/* Task description:
Write a function that takes two parameters: a positive integer value, and the base of a numeral system. Print the value in the given numeral system. Why is the solution much simpler using recursion than an iterative solution?
Hint

To print for example 1234 in base 10 numeral system first the 1234/10 (123) should be printed, and then the 1234%10 (4). Using recursion it is easy to reverse the order of printing.


*/


#include <stdio.h>

void numeral_system(int number, int base){
  if(number == 0)
    return;
  
  numeral_system(number/base, base);
  printf("%d", number%base);
  printf("\t");
}
int main(void){
  int number1 = 1234;
  int base1 = 10;
  numeral_system(number1, base1);
  printf("\n");
  int number2 = 6;
  int base2 = 2;
  numeral_system(number2, base2);
  printf("\n");

  return 0;
}
