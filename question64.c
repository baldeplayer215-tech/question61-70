/*Q64: Find the digit that occurs the most times in an integer number.

/*
Sample Test Cases:
Input 1:
112233
Output 1:
1

Input 2:
887799
Output 2:
7

*/
#include <stdio.h>
int main() {
    int number, digit, maxDigit = 0, maxCount = 0;
    int count[10] = {0}; // Array to store count of each digit (0-9)

    printf("Enter an integer number: ");
    scanf("%d", &number);

    // Count occurrences of each digit
    while (number > 0) {
        digit = number % 10;
        count[digit]++;
        number /= 10;
    }

    // Find the digit with the maximum count
    for (int i = 0; i < 10; i++) {
        if (count[i] > maxCount) {
            maxCount = count[i];
            maxDigit = i;
        }
    }

    printf("The digit that occurs the most times is: %d\n", maxDigit);
    return 0;
}