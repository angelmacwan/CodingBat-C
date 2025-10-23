#include <stdio.h>
#include <stdbool.h>

int pos_neg(int a, int b, bool negative);
// Given 2 int values, return True if one is negative and one is positive. 
// Except if the parameter "negative" is True, then return True only if both are negative.
// pos_neg(1, -1, False) → True
// pos_neg(-1, 1, False) → True
// pos_neg(-4, -5, True) → True
int pos_neg(int a, int b, bool negative) {
    // Your code goes here
}





int main() {
    // Test cases
    int result1 = pos_neg(1, -1, false);
    int result2 = pos_neg(-1, 1, false);
    int result3 = pos_neg(-4, -5, true);
    int result4 = pos_neg(-4, -5, false);
    int result5 = pos_neg(1, 1, false);

    printf("Test 1 - Expected: 1, Actual: %d\n", result1);
    printf("Test 2 - Expected: 1, Actual: %d\n", result2);
    printf("Test 3 - Expected: 1, Actual: %d\n", result3);
    printf("Test 4 - Expected: 0, Actual: %d\n", result4);
    printf("Test 5 - Expected: 0, Actual: %d\n", result5);

    // Check if all tests passed
    if (result1 == 1 && result2 == 1 && result3 == 1 && result4 == 0 && result5 == 0) {
        printf("✅ SUCCESS\n");
    } else {
        printf("❌ FAILURE\n");
    }

    return 0;
}