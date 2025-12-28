#include <iostream>
using namespace std;




/**
 * METHOD A: FORWARD RECURSION (Pre-Order)
 * Logic: Print -> Call
 * The computer prints FIRST, then moves to the next function.
 */
void printForward(int i, int n) {
    if(i > n) return;
    cout << i << " "; 
    printForward(i + 1, n);
}
/* DRY RUN (1 to 3):
   f(1): Prints 1 -> Calls f(2)
   f(2): Prints 2 -> Calls f(3)
   f(3): Prints 3 -> Calls f(4)
   f(4): Hits Base Case -> Returns
*/




/**
 * METHOD B: BACKTRACKING (Post-Order)
 * Logic: Call -> Print
 * The computer "dives" to the end first, then prints as it wakes up.
 */
void printBacktrack(int i, int n) {
    if(i < 1) return;
    printBacktrack(i - 1, n); 
    cout << i << " "; 
}
/* DRY RUN (i=3, n=3):
   f(3): Calls f(2) -> [Waiting to print 3]
   f(2): Calls f(1) -> [Waiting to print 2]
   f(1): Calls f(0) -> [Waiting to print 1]
   f(0): Hits Base Case -> RETURNS to f(1)
   f(1): Wakes up -> Prints 1 -> Returns to f(2)
   f(2): Wakes up -> Prints 2 -> Returns to f(3)
   f(3): Wakes up -> Prints 3 -> Done.
*/




int main() {
    int n = 5;

    cout << "Forward (1 to " << n << "): ";
    printForward(1, n); 
    
    cout << "\nBacktrack (1 to " << n << "): ";
    printBacktrack(n, n); 

    return 0;
}