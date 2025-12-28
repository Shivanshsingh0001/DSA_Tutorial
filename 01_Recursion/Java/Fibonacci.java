public class Fibonacci {

    public static int fibonacci(int n) {
        // BASE CASE: f(0)=0, f(1)=1
        if (n <= 1) return n;

        // MULTIPLE CALLS
        int last = fibonacci(n - 1);       //  Call 1
        int secondLast = fibonacci(n - 2); //  Call 2

        return last + secondLast;
    }
    /*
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

    public static void main(String[] args) {
        int n = 5;
        System.out.println("The " + n + "th Fibonacci number is: " + fibonacci(n));
    }
}
