/*Q70: Rotate an array to the right by k positions.

/*
Sample Test Cases:
Input 1:
5
1 2 3 4 5
2
Output 1:
4 5 1 2 3

*/
#include <stdio.h>  
void rotateRight(int arr[], int n, int k) {
    k = k % n; // In case k is greater than n
    int temp[k];
    // Store last k elements in temp
    for (int i = 0; i < k; i++) {
        temp[i] = arr[n - k + i];
    }
    // Shift the rest of the array to the right
    for (int i = n - 1; i >= k; i--) {
        arr[i] = arr[i - k];
    }
    // Copy the elements from temp to the front of the array
    for (int i = 0; i < k; i++) {
        arr[i] = temp[i];
    }
}