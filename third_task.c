/* Task description:
Test the following two functions. What is the difference between the two functions? What is the difference between the outputs? (putchar(c) prints a single character like printf("%c",c) would do.) 

*/


#include <stdio.h>

void print_string_1(char *text) {
    if (text[0] == '\0')
        return;
    putchar(text[0]);
    printf("%s", text + 1);     // !
}


void print_string_2(char *text) {
    if (text[0] == '\0')
        return;
    print_string_2(text + 1);
    putchar(text[0]);
    //print_string_2(text + 1); // !
}


int main(void) {
    print_string_1("word");
    printf("\n");
    print_string_2("word");
    printf("\n");
    
    return 0;
}
