/*
 * Exercise 3: Searching Algorithms
 * CP143 - Introduction to Programming in C
 *
 * Student Name: _______________________
 * Student Number: _____________________
 * Date: _______________________________
 *
 * Description:
 * This program implements and compares linear search and binary search algorithms.
 * It demonstrates the efficiency difference between the two approaches.
 */

#include <stdio.h>

#define SIZE 10

/* Function Prototypes */
int linearSearch(int arr[], int size, int target, int *comparisons);
int binarySearch(int arr[], int size, int target, int *comparisons);
void displayArray(int arr[], int size);
void performSearch(int arr[], int size, int target, int *totalLinear, int *totalBinary);

int main() {
    /* Sorted array for searching */
    int numbers[SIZE] = {5, 12, 23, 34, 45, 56, 67, 78, 89, 100};

    /* Values to search for */
    int searchValues[] = {23, 89, 50};
    int numSearches = 3;

    /* Comparison counters */
    int totalLinearComparisons = 0;
    int totalBinaryComparisons = 0;
    int i;

    /* Display program header */
    printf("Searching Algorithms - Linear vs Binary Search\n");
    printf("==============================================\n\n");

    /* Display array */
    printf("Array: ");
    displayArray(numbers, SIZE);
    printf("\n\n");

    /* Perform searches */
    for (i = 0; i < numSearches; i++) {
        performSearch(numbers, SIZE, searchValues[i],
                     &totalLinearComparisons, &totalBinaryComparisons);
        printf("\n");
    }

    /* Display summary */
    printf("==============================================\n");
    printf("Summary:\n");
    printf("Total linear search comparisons: %d\n", totalLinearComparisons);
    printf("Total binary search comparisons: %d\n", totalBinaryComparisons);

    if (totalBinaryComparisons < totalLinearComparisons) {
        int saved = totalLinearComparisons - totalBinaryComparisons;
        int percent = (saved * 100) / totalLinearComparisons;
        printf("Binary search made %d%% fewer comparisons!\n", percent);
    }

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
 * Function: linearSearch
 * Purpose: Search for target using linear search algorithm
 * Parameters: arr - the array to search
 *            size - number of elements
 *            target - value to find
 *            comparisons - pointer to store number of comparisons made
 * Returns: index of target if found, -1 if not found
 */
int linearSearch(int arr[], int size, int target, int *comparisons) {
    int i;
    *comparisons = 0;

    /* TODO: Implement linear search
     * - Loop through each element
     * - Increment *comparisons for each element checked
     * - If element matches target, return index
     * - If loop completes without finding, return -1
     */





    return -1;  /* Not found */
}

/*
 * Function: binarySearch
 * Purpose: Search for target using binary search algorithm
 * Parameters: arr - the SORTED array to search
 *            size - number of elements
 *            target - value to find
 *            comparisons - pointer to store number of comparisons made
 * Returns: index of target if found, -1 if not found
 */
int binarySearch(int arr[], int size, int target, int *comparisons) {
    int low = 0;
    int high = size - 1;
    int mid;

    *comparisons = 0;

    /* TODO: Implement binary search
     * While low <= high:
     *   1. Calculate mid = (low + high) / 2
     *   2. Increment *comparisons
     *   3. If arr[mid] == target, return mid
     *   4. If arr[mid] < target, search right half (low = mid + 1)
     *   5. If arr[mid] > target, search left half (high = mid - 1)
     * If loop exits, target not found, return -1
     */




    return -1;  /* Not found */
}

/*
 * Function: performSearch
 * Purpose: Perform both searches and display results
 * Parameters: arr - the array to search
 *            size - number of elements
 *            target - value to search for
 *            totalLinear - pointer to total linear comparisons counter
 *            totalBinary - pointer to total binary comparisons counter
 * Returns: nothing (void)
 */
void performSearch(int arr[], int size, int target, int *totalLinear, int *totalBinary) {
    int linearResult, binaryResult;
    int linearComps, binaryComps;

    printf("--- Searching for: %d ---\n", target);

    /* Perform linear search */
    linearResult = linearSearch(arr, size, target, &linearComps);
    *totalLinear += linearComps;

    /* Perform binary search */
    binaryResult = binarySearch(arr, size, target, &binaryComps);
    *totalBinary += binaryComps;

    /* Display linear search result */
    printf("Linear Search: ");
    if (linearResult != -1) {
        printf("Found at index %d (%d comparisons)\n", linearResult, linearComps);
    } else {
        printf("Not found (%d comparisons)\n", linearComps);
    }

    /* Display binary search result */
    printf("Binary Search: ");
    if (binaryResult != -1) {
        printf("Found at index %d (%d comparisons)\n", binaryResult, binaryComps);
    } else {
        printf("Not found (%d comparisons)\n", binaryComps);
    }

    /* Compare efficiency */
    if (binaryComps < linearComps) {
        printf("Binary search was more efficient!\n");
    } else if (linearComps < binaryComps) {
        printf("Linear search was more efficient!\n");
    } else {
        printf("Both searches made the same number of comparisons.\n");
    }
}
