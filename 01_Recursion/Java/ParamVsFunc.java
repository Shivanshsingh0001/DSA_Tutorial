public class ParamVsFunc {

    // --- 1. PARAMETERIZED RECURSION ---
    // Logic: Carry the result in the arguments (like a backpack).
    // Action happens on the way DOWN the stack.
    public static void sumParam(int i, int sum) {
        if (i < 1) {
            System.out.println("Parameterized Sum: " + sum);
            return;
        }
        // Mouse Point: Adding to 'sum' before the next call
        sumParam(i - 1, sum + i);
    }

    /* DRY RUN (n=3, sum=0):
       1. f(3, 0) -> Calls f(2, 0+3) -> f(2, 3)
       2. f(2, 3) -> Calls f(1, 3+2) -> f(1, 5)
       3. f(1, 5) -> Calls f(0, 5+1) -> f(0, 6)
       4. f(0, 6) -> Base Case reached -> Prints 6 -> Returns
    */

    // --- 2. FUNCTIONAL RECURSION ---
    // Logic: Break problem into sub-problems.
    // Action happens on the way BACK UP (the return phase).
    public static int sumFunc(int n) {
        if (n == 0) return 0; // Identity of addition is 0

        // Mouse Point: 'n +' waits for the function call to finish
        return n + sumFunc(n - 1);
    }

    /* DRY RUN (n=3):
       Level 1: Returns 3 + f(2)  [Waiting...]
       Level 2: Returns 2 + f(1)  [Waiting...]
       Level 3: Returns 1 + f(0)  [Waiting...]
       Level 4: f(0) Returns 0
       Backtracking calculation: 1+0=1 -> 2+1=3 -> 3+3=6
       Final Result: 6
    */

    // --- 3. FACTORIAL (Functional) ---
    // Identity check: Why return 1?
    public static int fact(int n) {
        // If n=0, we return 1 because 1 is the identity of multiplication (X * 1 = X)
        if (n == 0) return 1;

        return n * fact(n - 1);
    }

    /* DRY RUN (n=3):
       f(3) -> 3 * f(2)
       f(2) -> 2 * f(1)
       f(1) -> 1 * f(0)
       f(0) -> hits base case, returns 1
       Stack collapses: 1 * 1 = 1 -> 2 * 1 = 2 -> 3 * 2 = 6
    */

    public static void main(String[] args) {
        int n = 5;

        // Test Parameterized
        sumParam(n, 0);

        // Test Functional
        System.out.println("Functional Sum: " + sumFunc(n));

        // Test Factorial
        System.out.println("Factorial: " + fact(n));
    }
}
