#include <stdio.h>

int main() {
    int num, reversed = 0, digit;
    
    // Prompt user for input
    printf("Enter a 3-digit number: ");
    scanf("%d", &num);
    
    // Validate input is 3 digits
    if (num >= 100 && num <= 999) {
        // Reverse the digits
        while (num > 0) {
            digit = num % 10;          // Get last digit
            reversed = reversed * 10 + digit; // Build reversed number
            num = num / 10;            // Remove last digit
        }
        
        // Output result
        printf("Reversed number: %d\n", reversed);
    } else {
        printf("Error: Please enter a valid 3-digit number.\n");
    }
    
    return 0;
}
