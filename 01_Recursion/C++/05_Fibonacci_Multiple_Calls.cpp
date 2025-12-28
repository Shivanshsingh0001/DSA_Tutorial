#include <bits/stdc++.h>
using namespace std;




/**
 * MULTIPLE RECURSION CALLS
 * Concept: One function call triggers a branching tree in memory.
 * Time Complexity: Near O(2^n) - Exponential.
 */
int fibonacci(int n) {
    // BASE CASE: The first two numbers of Fibonacci are fixed.
    if(n <= 1) return n;
    // The computer goes deep into the LEFT branch first.
    int last = fibonacci(n - 1);         
    // The computer only reaches this line after the left branch returns.
    int secondLast = fibonacci(n - 2); 
    // This is the 'Meeting Point' where results combine.
    return last + secondLast;
}



/*
Recursion Tree
fib(4)  <-- Main Call
           /      \
      fib(3)      fib(2)
      /    \       /    \
  fib(2)  fib(1) fib(1) fib(0)
  /    \
fib(1) fib(0)

--- VALUES BUBBLING UP ---
fib(0) = 0
fib(1) = 1
fib(2) = 1 + 0 = 1
fib(3) = 1 (from fib2) + 1 (from fib1) = 2
fib(4) = 2 (from fib3) + 1 (from fib2) = 3
*/



int main() {
    int n = 5;
    cout << "The " << n << "th Fibonacci number is: " << fibonacci(n) << endl;
    return 0;
}