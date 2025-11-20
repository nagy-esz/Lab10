/* Task description:
Fibonacci

The Fibonacci-series is defined as: F0=0, F1=1, Fn=Fn-1+Fn-2. Write a recursive function to calculate the nth element! Test your function for n=40! What happens? (Hint: remember the lecture topic.)

Trace your program in the debugger. Start it and see how it works for n=5. You may implement your own tracing method: your fib() function should first print the value of the parameter (n).
Use the debugger to trace the stack!

*/


#include <stdio.h>

int fib(int n){
    if(n == 1){
        return 0;
    }
    else if(n == 2){
        return 1;
    }else{
        return fib(n-1)+fib(n-2);
    }
}

int main(void){
    int n = 40;
    int x = 5;
    printf("%d\n", fib(n));
    printf("%d\n", fib(x));
    return 0;
}
