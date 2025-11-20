/* Task description:
Pretty print numbers

Write a function that prints the positive integer received as a parameter in an easy to read format: form groups of three digits and separate them by spaces. 
Example: 16 077 216. Test for other values, too: 999, 1000, 12, 0, 1000222.

Hint:
Use recursion, it is the same as printing in base 1000 numeral system.
To printf 3 digits with leading zeros use %03d in the format string.

*/


#include <stdio.h>
void easier_read(int number){
  if(number == 0){
    return;
  }
  easier_read(number/1000);
  if(number>=1000){
    printf("%03d", number%1000);
  }else{
    printf("%d", number);
  }
  printf(" "); 
  //easier_read(number/1000);
}
int main(void){
  int number1 = 16077216;
  int number2 = 999;
  int number3 = 1000;
  easier_read(number1);
  printf("\n");
  easier_read(number2);
  printf("\n");
  easier_read(number3);
  printf("\n");
  easier_read(0);
  printf("\n");
  easier_read(12);
  printf("\n");
  easier_read(1000222);
  printf("\n");
  return 0;
}
