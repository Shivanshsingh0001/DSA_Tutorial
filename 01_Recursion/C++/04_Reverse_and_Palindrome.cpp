#include <iostream>
#include <string>
#include <algorithm> // for std::swap
using namespace std;




/**
 * 1. REVERSE ARRAY
 * Logic: Swap the element at index 'i' with its 'mirror' at 'n-i-1'.
 */
void reverseArray(int i, int arr[], int n) {
    // BASE CASE: If pointers meet or cross in the middle
    if(i >= n/2) return;

    // ACTION: Swap current with mirror
    swap(arr[i], arr[n - i - 1]);

    // RECURSIVE CALL: Move inward
    reverseArray(i + 1, arr, n);
}

/* DRY RUN (arr = {1, 2, 3, 4, 5}, n = 5):
1. f(0): i=0, mirror=4. Swap(arr[0], arr[4]) -> {5, 2, 3, 4, 1}. Call f(1).
2. f(1): i=1, mirror=3. Swap(arr[1], arr[3]) -> {5, 4, 3, 2, 1}. Call f(2).
3. f(2): i=2, 2 >= 5/2 (which is 2) is TRUE. Base case hits.
4. RETURN: Stack collapses, array is reversed.
*/




/**
 * 2. PALINDROME CHECK
 * Logic: Use Functional Recursion to bubble up a 'false' if any mirror pair mismatches.
 */
bool isPalindrome(int i, string &s) {
    // BASE CASE: All checks passed till the middle
    if(i >= s.size() / 2) return true;

    // FAIL CASE: If current mirror pair doesn't match
    if(s[i] != s[s.size() - i - 1]) return false;

    // RECURSIVE CALL: Bubble up the result from the next check
    return isPalindrome(i + 1, s);
}

/* DRY RUN (s = "madam"):
1. f(0): i=0, mirror=4. s[0]('m') == s[4]('m'). Call f(1).
2. f(1): i=1, mirror=3. s[1]('a') == s[3]('a'). Call f(2).
3. f(2): i=2, 2 >= 5/2 is TRUE. Return TRUE.
4. f(1) receives TRUE -> Returns TRUE.
5. f(0) receives TRUE -> Final result TRUE.
*/




int main() {
    // --- Array Reverse Test ---
    int arr[] = {1, 2, 3, 4, 5};
    int n = 5;
    reverseArray(0, arr, n);
    
    cout << "Reversed Array: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    // --- Palindrome Test ---
    string s = "madam";
    cout << "Check Palindrome ('" << s << "'): ";
    if(isPalindrome(0, s)) cout << "YES" << endl;
    else cout << "NO" << endl;

    return 0;
}