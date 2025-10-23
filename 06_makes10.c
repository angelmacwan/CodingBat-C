#include <stdio.h>

int makes10(int a, int b);
// Given 2 ints, a and b, return True if one if them is 10 or if their sum is 10.
// makes10(9, 10) → True
// makes10(9, 9) → False
// makes10(1, 9) → True
int makes10(int a, int b) {
    // Your code goes here
}





int main() {
    // Test cases
    int result1 = makes10(9, 10);
    int result2 = makes10(9, 9);
    int result3 = makes10(1, 9);
    int result4 = makes10(10, 1);
    int result5 = makes10(5, 5);

    printf("Test 1 - Expected: 1, Actual: %d\n", result1);
    printf("Test 2 - Expected: 0, Actual: %d\n", result2);
    printf("Test 3 - Expected: 1, Actual: %d\n", result3);
    printf("Test 4 - Expected: 1, Actual: %d\n", result4);
    printf("Test 5 - Expected: 1, Actual: %d\n", result5);

    // Check if all tests passed
    if (result1 == 1 && result2 == 0 && result3 == 1 && result4 == 1 && result5 == 1) {
        printf("✅ SUCCESS\n");
    } else {
        printf("❌ FAILURE\n");
    }

    return 0;
}