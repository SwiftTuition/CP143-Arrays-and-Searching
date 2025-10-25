/*
 * Exercise 1: Array Basics
 * CP143 - Introduction to Programming in C
 *
 * Student Name: _______________________
 * Student Number: _____________________
 * Date: _______________________________
 *
 * Description:
 * This program performs basic operations on an array of integers including
 * calculating sum, average, max, min, and reversing the array.
 */

#include <stdio.h>

#define SIZE 10

/* Function Prototypes */
void displayArray(int arr[], int size);
int calculateSum(int arr[], int size);
double calculateAverage(int sum, int size);
int findMaximum(int arr[], int size);
int findMinimum(int arr[], int size);
void reverseArray(int arr[], int size);

int main() {
    /* Initialize array with given values */
    int numbers[SIZE] = {23, 45, 12, 67, 89, 34, 56, 78, 90, 15};

    /* Variables for statistics */
    int sum;
    double average;
    int maximum;
    int minimum;

    /* Display program header */
    printf("Array Basics - Statistics and Operations\n");
    printf("========================================\n\n");

    /* Display original array contents */
    printf("Original array: ");
    displayArray(numbers, SIZE);
    printf("\n\n");

    /* TODO: Calculate and display sum */
    sum = calculateSum(numbers, SIZE);
    printf("Sum: %d\n", sum);

    /* TODO: Calculate and display average */
    average = calculateAverage(sum, SIZE);
    printf("Average: %.2f\n", average);

    /* TODO: Find and display maximum */
    maximum = findMaximum(numbers, SIZE);
    printf("Maximum: %d\n", maximum);

    /* TODO: Find and display minimum */
    minimum = findMinimum(numbers, SIZE);
    printf("Minimum: %d\n", minimum);

    /* TODO: Reverse the array and display it */
    printf("\n");
    reverseArray(numbers, SIZE);
    printf("Reversed array: ");
    displayArray(numbers, SIZE);
    printf("\n");

    return 0;
}

/*
 * Function: displayArray
 * Purpose: Display all elements of the array
 * Parameters: arr - the array to display
 *            size - number of elements in the array
 * Returns: nothing (void)
 */
void displayArray(int arr[], int size) {
    int i;

    /* TODO: Loop through array and print each element */
    for (i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
}

/*
 * Function: calculateSum
 * Purpose: Calculate the sum of all array elements
 * Parameters: arr - the array to sum
 *            size - number of elements in the array
 * Returns: the sum of all elements
 */
int calculateSum(int arr[], int size) {
    int sum = 0;
    int i;

    /* TODO: Loop through array and add each element to sum */



    return sum;
}

/*
 * Function: calculateAverage
 * Purpose: Calculate the average of array elements
 * Parameters: sum - the sum of all elements
 *            size - number of elements
 * Returns: the average as a double
 */
double calculateAverage(int sum, int size) {
    double average;

    /* TODO: Calculate average (remember to cast to double for decimal result) */



    return average;
}

/*
 * Function: findMaximum
 * Purpose: Find the maximum value in the array
 * Parameters: arr - the array to search
 *            size - number of elements in the array
 * Returns: the maximum value
 */
int findMaximum(int arr[], int size) {
    int max;
    int i;

    /* TODO: Initialize max to first element, then loop to find larger values */




    return max;
}

/*
 * Function: findMinimum
 * Purpose: Find the minimum value in the array
 * Parameters: arr - the array to search
 *            size - number of elements in the array
 * Returns: the minimum value
 */
int findMinimum(int arr[], int size) {
    int min;
    int i;

    /* TODO: Initialize min to first element, then loop to find smaller values */




    return min;
}

/*
 * Function: reverseArray
 * Purpose: Reverse the elements of the array in place
 * Parameters: arr - the array to reverse
 *            size - number of elements in the array
 * Returns: nothing (void) - modifies array in place
 */
void reverseArray(int arr[], int size) {
    int start, end, temp;

    /* TODO: Use two pointers (start and end) to swap elements
     * start begins at 0, end begins at size-1
     * Swap elements at these positions
     * Move start forward and end backward
     * Continue until start >= end
     */



}
