/**
 * METHOD A: FORWARD RECURSION (Pre-Order)
 * Logic: Print -> Call
 * The computer prints FIRST, then moves to the next function.
 */
public class Backtracking {

    public static void printForward(int i, int n) {
        if (i > n) return; // Base Case

        System.out.print(i + " "); // Action happens on the way DOWN
        printForward(i + 1, n);
    }

    /**
     * METHOD B: BACKTRACKING (Post-Order)
     * Logic: Call -> Print
     * The computer "dives" to the end first, then prints as it wakes up.
     */
    public static void printBacktrack(int i, int n) {
        if (i < 1) return; // Base Case

        // Mouse Point: The 'System.out.print' is waiting here in the Stack Memory.
        printBacktrack(i - 1, n);

        // Mouse Point: This line executes only when the call above returns.
        System.out.print(i + " "); // Action happens on the way UP
    }

    /*
       EXECUTION TRACE (For printBacktrack(3, 3)):
       
       1. f(3) calls f(2) -> [f(3) is waiting]
       2. f(2) calls f(1) -> [f(2) is waiting]
       3. f(1) calls f(0) -> [f(1) is waiting]
       4. f(0) hits Base Case and RETURNS.
       5. f(1) resumes -> prints 1 -> RETURNS.
       6. f(2) resumes -> prints 2 -> RETURNS.
       7. f(3) resumes -> prints 3 -> RETURNS.
    */

    public static void main(String[] args) {
        int n = 5;

        System.out.print("Forward (1 to " + n + "): ");
        printForward(1, n);

        System.out.print("\nBacktrack (1 to " + n + "): ");
        printBacktrack(n, n);
        System.out.println();
    }
}
