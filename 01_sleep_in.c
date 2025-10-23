#include <stdio.h>
#include <stdbool.h>

int sleep_in(bool weekday, bool vacation);
// The parameter weekday is True if it is a weekday, and the parameter vacation is True if we are on vacation. We sleep in if it is not a weekday or we're on vacation. Return True if we sleep in.
// sleep_in(False, False) → True
// sleep_in(True, False) → False
// sleep_in(False, True) → True
int sleep_in(bool weekday, bool vacation) {
    // Your code goes here
}





int main() {
    // Test cases
    int result1 = sleep_in(false, false);
    int result2 = sleep_in(true, false);
    int result3 = sleep_in(false, true);
    
    printf("Test 1 - Expected: 1, Actual: %d\n", result1);
    printf("Test 2 - Expected: 0, Actual: %d\n", result2);
    printf("Test 3 - Expected: 1, Actual: %d\n", result3);
    
    // Check if all tests passed
    if (result1 == 1 && result2 == 0 && result3 == 1) {
        printf("✅ SUCCESS\n");
    } else {
        printf("❌ FAILURE\n");
    }
    
    return 0;
}
