/*
Recursion => function calling itself
             Must have base case(end condition to terminate recursion tree)
             LIFO(Last-In First-Out)

Stack Overflow => runtime error that occurs when a program attempts to use 
                  more memory space in the call stack than has been allocated
*/

public class BasicRecursion {

    // 1. THE INFINITE TRAP (Stack Overflow)
    public static void printHello() {
        System.out.println("Hello");
        printHello();   // This calls itself forever.
    }

    // 2. THE FIXED VERSION (Base Case)
    // This function prints numbers from 0 up to 2
    public static void printNumbers(int cnt) {
        // 1. BASE CASE: Without this, the program crashes (Stack Overflow)
        if (cnt == 3) {
            return;
        }
        System.out.println("Current Count: " + cnt);
        // 3. RECURSIVE CALL: Moving to the next state
        printNumbers(cnt + 1);
    }

    // Logic: f(0) -> f(1) -> f(2) -> f(3) stops.

    public static void main(String[] args) {
        // WARNING: Running this will cause StackOverflowError
        // printHello(); 
        
        printNumbers(0);
    }
}
