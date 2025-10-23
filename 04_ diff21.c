#include <stdio.h>
#include <stdlib.h>

int diff21(int n);
// Given an int n, return the absolute difference between n and 21,
// except return double the absolute difference if n is over 21.
// diff21(19) → 2
// diff21(10) → 11
// diff21(21) → 0
int diff21(int n) {
    // Your code goes here
}





int main() {
    // Test cases
    int result1 = diff21(19);
    int result2 = diff21(10);
    int result3 = diff21(21);
    int result4 = diff21(25);
    int result5 = diff21(30);
    
    printf("Test 1 - Expected: 2, Actual: %d\n", result1);
    printf("Test 2 - Expected: 11, Actual: %d\n", result2);
    printf("Test 3 - Expected: 0, Actual: %d\n", result3);
    printf("Test 4 - Expected: 8, Actual: %d\n", result4);
    printf("Test 5 - Expected: 18, Actual: %d\n", result5);
    
    // Check if all tests passed
    if (result1 == 2 && result2 == 11 && result3 == 0 && result4 == 8 && result5 == 18) {
        printf("✅ SUCCESS\n");
    } else {
        printf("❌ FAILURE\n");
    }
    
    return 0;
}