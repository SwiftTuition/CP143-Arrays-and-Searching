/*
 * Exercise 4: Bubble Sort Implementation
 * CP143 - Introduction to Programming in C
 *
 * Student Name: _______________________
 * Student Number: _____________________
 * Date: _______________________________
 *
 * Description:
 * This program implements the bubble sort algorithm to sort an array
 * in both ascending and descending order, with visualization of each pass.
 */

#include <stdio.h>

#define SIZE 10

/* Function Prototypes */
void bubbleSortAscending(int arr[], int size, int *swapCount);
void bubbleSortDescending(int arr[], int size, int *swapCount);
void displayArray(int arr[], int size);
void copyArray(int source[], int dest[], int size);
void swap(int *a, int *b);

int main() {
    /* Original unsorted array */
    int original[SIZE] = {64, 34, 25, 12, 22, 11, 90, 88, 45, 50};
    int arrayAsc[SIZE];
    int arrayDesc[SIZE];
    int swapCount;

    /* Display program header */
    printf("Bubble Sort Implementation\n");
    printf("==========================\n\n");

    /* Display original array */
    printf("Original array: ");
    displayArray(original, SIZE);
    printf("\n\n");

    /* ASCENDING SORT */
    printf("Sorting in ASCENDING order...\n");
    copyArray(original, arrayAsc, SIZE);
    swapCount = 0;
    bubbleSortAscending(arrayAsc, SIZE, &swapCount);
    printf("\nFinal sorted array (ascending): ");
    displayArray(arrayAsc, SIZE);
    printf("\nTotal swaps made: %d\n", swapCount);

    printf("\n==========================\n\n");

    /* DESCENDING SORT */
    printf("Sorting in DESCENDING order...\n");
    copyArray(original, arrayDesc, SIZE);
    swapCount = 0;
    bubbleSortDescending(arrayDesc, SIZE, &swapCount);
    printf("\nFinal sorted array (descending): ");
    displayArray(arrayDesc, SIZE);
    printf("\nTotal swaps made: %d\n", swapCount);

    return 0;
}

/*
 * Function: displayArray
 * Purpose: Display all elements of the array
 * Parameters: arr - the array to display
 *            size - number of elements
 * Returns: nothing (void)
 */
void displayArray(int arr[], int size) {
    int i;
    for (i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
}

/*
 * Function: copyArray
 * Purpose: Copy elements from source to destination array
 * Parameters: source - array to copy from
 *            dest - array to copy to
 *            size - number of elements
 * Returns: nothing (void)
 */
void copyArray(int source[], int dest[], int size) {
    int i;
    for (i = 0; i < size; i++) {
        dest[i] = source[i];
    }
}

/*
 * Function: swap
 * Purpose: Swap two integer values using pointers
 * Parameters: a - pointer to first integer
 *            b - pointer to second integer
 * Returns: nothing (void)
 */
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

/*
 * Function: bubbleSortAscending
 * Purpose: Sort array in ascending order using bubble sort
 * Parameters: arr - the array to sort
 *            size - number of elements
 *            swapCount - pointer to track total swaps
 * Returns: nothing (void) - modifies array in place
 */
void bubbleSortAscending(int arr[], int size, int *swapCount) {
    int i, j;
    int swapped;
    int passNumber = 0;

    /* TODO: Implement bubble sort (ascending order)
     *
     * Outer loop: for i = 0 to size-1
     *   Set swapped = 0
     *   Inner loop: for j = 0 to size-i-2
     *     Compare arr[j] with arr[j+1]
     *     If arr[j] > arr[j+1]:
     *       - Swap them using swap()
     *       - Increment *swapCount
     *       - Set swapped = 1
     *
     *   Increment passNumber
     *   Display: "Pass X: " followed by array
     *
     *   If swapped == 0:
     *     Display "(No swaps - already sorted!)"
     *     Break out of loop (optimization)
     */




}

/*
 * Function: bubbleSortDescending
 * Purpose: Sort array in descending order using bubble sort
 * Parameters: arr - the array to sort
 *            size - number of elements
 *            swapCount - pointer to track total swaps
 * Returns: nothing (void) - modifies array in place
 */
void bubbleSortDescending(int arr[], int size, int *swapCount) {
    int i, j;
    int swapped;
    int passNumber = 0;

    /* TODO: Implement bubble sort (descending order)
     *
     * Same structure as ascending, but comparison changes:
     * If arr[j] < arr[j+1]:  (instead of >)
     *   Swap them
     *
     * This makes larger values stay toward the front.
     */




}
