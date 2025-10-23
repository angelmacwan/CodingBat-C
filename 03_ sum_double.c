#include <stdio.h>
#include <stdbool.h>

int monkey_trouble(bool a_smile, bool b_smile);
// We have two monkeys, a and b, and the parameters a_smile and b_smile indicate if each is smiling. We are in trouble if they are both smiling or if neither of them is smiling. Return True if we are in trouble.
// monkey_trouble(True, True) → True
// monkey_trouble(False, False) → True
// monkey_trouble(True, False) → False
int monkey_trouble(bool a_smile, bool b_smile) {
    // Your code goes here
}





int main() {
    // Test cases
    int result1 = monkey_trouble(true, true);
    int result2 = monkey_trouble(false, false);
    int result3 = monkey_trouble(true, false);
    int result4 = monkey_trouble(false, true);
    
    printf("Test 1 - Expected: 1, Actual: %d\n", result1);
    printf("Test 2 - Expected: 1, Actual: %d\n", result2);
    printf("Test 3 - Expected: 0, Actual: %d\n", result3);
    printf("Test 4 - Expected: 0, Actual: %d\n", result4);
    
    // Check if all tests passed
    if (result1 == 1 && result2 == 1 && result3 == 0 && result4 == 0) {
        printf("✅ SUCCESS\n");
    } else {
        printf("❌ FAILURE\n");
    }
    
    return 0;
}