#include <stdio.h>
#include <stdbool.h>

int parrot_trouble(bool talking, int hour);
// We have a loud talking parrot. The "hour" parameter is the current hour time in the range 0..23.
// We are in trouble if the parrot is talking and the hour is before 7 or after 20. Return True if we are in trouble.
// parrot_trouble(True, 6) → True
// parrot_trouble(True, 7) → False
// parrot_trouble(False, 6) → False
int parrot_trouble(bool talking, int hour) {
    // Your code goes here
}





int main() {
    // Test cases
    int result1 = parrot_trouble(true, 6);
    int result2 = parrot_trouble(true, 7);
    int result3 = parrot_trouble(false, 6);
    int result4 = parrot_trouble(true, 21);
    int result5 = parrot_trouble(false, 21);

    printf("Test 1 - Expected: 1, Actual: %d\n", result1);
    printf("Test 2 - Expected: 0, Actual: %d\n", result2);
    printf("Test 3 - Expected: 0, Actual: %d\n", result3);
    printf("Test 4 - Expected: 1, Actual: %d\n", result4);
    printf("Test 5 - Expected: 0, Actual: %d\n", result5);

    // Check if all tests passed
    if (result1 == 1 && result2 == 0 && result3 == 0 && result4 == 1 && result5 == 0) {
        printf("✅ SUCCESS\n");
    } else {
        printf("❌ FAILURE\n");
    }

    return 0;
}