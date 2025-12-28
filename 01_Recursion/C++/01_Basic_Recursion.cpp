/*
RECURSION PRINCIPLES:
1. Function calling itself: Creates a 'Stack' of unfinished tasks.
2. Base Case: The specific condition that stops the recursion.
3. LIFO (Last-In First-Out): The last function called is the first one to finish.


STACK OVERFLOW:
A crash occurring when the 'Call Stack' memory is exhausted by 
too many nested function calls (infinite recursion).
*/




#include <bits/stdc++.h>
using namespace std;




// 1. THE INFINITE TRAP (Demonstrates Stack Overflow)
void printHello() {
    cout << "Hello" << endl; 
    printHello();   
}
/* DRY RUN (Infinite):
   f() -> prints "Hello" -> calls f()
   f() -> prints "Hello" -> calls f() ...
   [Stack Memory] fills with thousands of unfinished f() calls.
   CRASH: Segmentation Fault (Stack Overflow).
*/

// 2. THE FIXED VERSION (Base Case)
void printNumbers(int cnt) {
    if(cnt == 3) return; 

    cout << cnt << endl;
    printNumbers(cnt + 1); 
}
/* DRY RUN (cnt=0):
   1. f(0): cnt(0) != 3 -> Prints 0 -> Calls f(1)
   2. f(1): cnt(1) != 3 -> Prints 1 -> Calls f(2)
   3. f(2): cnt(2) != 3 -> Prints 2 -> Calls f(3)
   4. f(3): cnt(3) == 3 -> RETURNS (Stops)
*/

int main() {
    
     cout << "--- WARNING: Starting Infinite Recursion ---" << endl;
     printHello(); 

    //cout << "--- Starting Safe Recursion ---" << endl;
    //printNumbers(0); 

    return 0;
}
