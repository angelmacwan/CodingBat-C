#include <stdio.h>
#include <stdlib.h>

int near_hundred(int n);
// Given an int n, return True if it is within 10 of 100 or 200. Note: abs(num) computes the absolute value of a number.
// near_hundred(93) → True
// near_hundred(90) → True
// near_hundred(89) → False
int near_hundred(int n) {
    // Your code goes here
}





int main() {
    // Test cases
    int result1 = near_hundred(93);
    int result2 = near_hundred(90);
    int result3 = near_hundred(89);
    int result4 = near_hundred(110);
    int result5 = near_hundred(210);
    int result6 = near_hundred(189);

    printf("Test 1 - Expected: 1, Actual: %d\n", result1);
    printf("Test 2 - Expected: 1, Actual: %d\n", result2);
    printf("Test 3 - Expected: 0, Actual: %d\n", result3);
    printf("Test 4 - Expected: 1, Actual: %d\n", result4);
    printf("Test 5 - Expected: 1, Actual: %d\n", result5);
    printf("Test 6 - Expected: 0, Actual: %d\n", result6);

    // Check if all tests passed
    if (result1 == 1 && result2 == 1 && result3 == 0 && result4 == 1 && result5 == 1 && result6 == 0) {
        printf("✅ SUCCESS\n");
    } else {
        printf("❌ FAILURE\n");
    }

    return 0;
}