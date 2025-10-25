/*
 * Exercise 5: Complete Data Analysis
 * CP143 - Introduction to Programming in C
 *
 * Student Name: _______________________
 * Student Number: _____________________
 * Date: _______________________________
 *
 * Description:
 * Comprehensive program that reads student exam scores, sorts them,
 * calculates statistics (mean, median, mode), and allows searching.
 */

#include <stdio.h>

#define MAX_STUDENTS 20
#define MIN_SCORE 0
#define MAX_SCORE 100

/* Function Prototypes */
int readScores(int scores[], int maxSize);
void displayScores(int scores[], int size, const char *label);
void bubbleSort(int arr[], int size);
double calculateMean(int scores[], int size);
double calculateMedian(int scores[], int size);
int calculateMode(int scores[], int size, int *modeFreq);
int findRange(int scores[], int size);
void displayFrequencyDistribution(int scores[], int size);
int binarySearch(int arr[], int size, int target);
void searchMenu(int scores[], int size);

int main() {
    int scores[MAX_STUDENTS];
    int numStudents;
    double mean, median;
    int mode, modeFreq, range;

    /* Display program header */
    printf("==============================================\n");
    printf("    Student Exam Score Analysis System\n");
    printf("==============================================\n\n");

    /* Read scores */
    numStudents = readScores(scores, MAX_STUDENTS);

    /* Display original scores */
    printf("\n");
    displayScores(scores, numStudents, "Original scores");

    /* Sort scores */
    printf("\nSorting scores...\n");
    bubbleSort(scores, numStudents);
    displayScores(scores, numStudents, "Sorted scores");

    /* Calculate and display statistics */
    printf("\n==============================================\n");
    printf("              STATISTICS SUMMARY\n");
    printf("==============================================\n");

    printf("Number of students: %d\n", numStudents);

    mean = calculateMean(scores, numStudents);
    printf("Mean (Average): %.2f\n", mean);

    median = calculateMedian(scores, numStudents);
    printf("Median: %.2f\n", median);

    mode = calculateMode(scores, numStudents, &modeFreq);
    if (mode != -1) {
        printf("Mode: %d (appears %d times)\n", mode, modeFreq);
    } else {
        printf("Mode: No mode (all values appear equally)\n");
    }

    range = findRange(scores, numStudents);
    printf("Range: %d (%d - %d)\n", range, scores[numStudents-1], scores[0]);

    /* Display frequency distribution */
    displayFrequencyDistribution(scores, numStudents);

    /* Search menu */
    searchMenu(scores, numStudents);

    return 0;
}

/*
 * Function: readScores
 * Purpose: Read exam scores from user with validation
 * Parameters: scores - array to store scores
 *            maxSize - maximum number of scores
 * Returns: number of scores entered
 */
int readScores(int scores[], int maxSize) {
    int numStudents, i, score;

    /* TODO:
     * 1. Ask user for number of students (1 to maxSize)
     * 2. Validate input (loop until valid)
     * 3. For each student:
     *    - Prompt for score
     *    - Validate score is between MIN_SCORE and MAX_SCORE
     *    - Store in array
     * 4. Return number of students
     */





    return numStudents;
}

/*
 * Function: displayScores
 * Purpose: Display all scores with a label
 * Parameters: scores - array of scores
 *            size - number of scores
 *            label - description to display
 * Returns: nothing (void)
 */
void displayScores(int scores[], int size, const char *label) {
    int i;
    printf("%s: ", label);
    for (i = 0; i < size; i++) {
        printf("%d ", scores[i]);
    }
    printf("\n");
}

/*
 * Function: bubbleSort
 * Purpose: Sort array using bubble sort (ascending order)
 * Parameters: arr - array to sort
 *            size - number of elements
 * Returns: nothing (void) - sorts in place
 */
void bubbleSort(int arr[], int size) {
    int i, j, temp;
    int swapped;

    /* TODO: Implement bubble sort
     * (You did this in Exercise 4!)
     */





}

/*
 * Function: calculateMean
 * Purpose: Calculate the mean (average) of scores
 * Parameters: scores - array of scores
 *            size - number of scores
 * Returns: mean as a double
 */
double calculateMean(int scores[], int size) {
    int sum = 0;
    int i;

    /* TODO:
     * 1. Sum all scores
     * 2. Divide by size (cast to double for decimal result)
     * 3. Return the mean
     */




    return 0.0;
}

/*
 * Function: calculateMedian
 * Purpose: Calculate the median (middle value) of SORTED scores
 * Parameters: scores - SORTED array of scores
 *            size - number of scores
 * Returns: median as a double
 */
double calculateMedian(int scores[], int size) {
    /* TODO:
     * If size is odd:
     *   median = scores[size/2]
     * If size is even:
     *   median = (scores[size/2-1] + scores[size/2]) / 2.0
     */




    return 0.0;
}

/*
 * Function: calculateMode
 * Purpose: Find the mode (most common value) in scores
 * Parameters: scores - SORTED array of scores
 *            size - number of scores
 *            modeFreq - pointer to store mode frequency
 * Returns: the mode value, or -1 if no mode
 */
int calculateMode(int scores[], int size, int *modeFreq) {
    int maxFreq = 0;
    int mode = -1;
    int currentValue, currentFreq;
    int i;

    /* TODO:
     * Since array is sorted, same values are adjacent
     * 1. Loop through array
     * 2. Count frequency of each value
     * 3. Track value with highest frequency
     * 4. Store frequency in *modeFreq
     * 5. Return mode value
     * 6. If all frequencies are 1, return -1 (no mode)
     */





    return mode;
}

/*
 * Function: findRange
 * Purpose: Calculate range (max - min)
 * Parameters: scores - SORTED array of scores
 *            size - number of scores
 * Returns: the range
 */
int findRange(int scores[], int size) {
    /* TODO:
     * Since array is sorted:
     * - Minimum is scores[0]
     * - Maximum is scores[size-1]
     * - Range = max - min
     */



    return 0;
}

/*
 * Function: displayFrequencyDistribution
 * Purpose: Display how many scores fall in each range
 * Parameters: scores - array of scores
 *            size - number of scores
 * Returns: nothing (void)
 */
void displayFrequencyDistribution(int scores[], int size) {
    int ranges[5] = {0, 0, 0, 0, 0};  /* 0-59, 60-69, 70-79, 80-89, 90-100 */
    int i, j;

    printf("\n==============================================\n");
    printf("           FREQUENCY DISTRIBUTION\n");
    printf("==============================================\n");

    /* TODO:
     * 1. Count scores in each range
     * 2. Display each range with count and asterisks
     */

    /* Count frequencies */



    /* Display frequencies */
    printf("0-59:   %d student%s  ", ranges[0], ranges[0] == 1 ? "" : "s");
    for (j = 0; j < ranges[0]; j++) printf("*");
    printf("\n");

    printf("60-69:  %d student%s  ", ranges[1], ranges[1] == 1 ? "" : "s");
    for (j = 0; j < ranges[1]; j++) printf("*");
    printf("\n");

    printf("70-79:  %d student%s  ", ranges[2], ranges[2] == 1 ? "" : "s");
    for (j = 0; j < ranges[2]; j++) printf("*");
    printf("\n");

    printf("80-89:  %d student%s  ", ranges[3], ranges[3] == 1 ? "" : "s");
    for (j = 0; j < ranges[3]; j++) printf("*");
    printf("\n");

    printf("90-100: %d student%s  ", ranges[4], ranges[4] == 1 ? "" : "s");
    for (j = 0; j < ranges[4]; j++) printf("*");
    printf("\n");
}

/*
 * Function: binarySearch
 * Purpose: Search for a score using binary search
 * Parameters: arr - SORTED array to search
 *            size - number of elements
 *            target - value to find
 * Returns: index if found, -1 if not found
 */
int binarySearch(int arr[], int size, int target) {
    int low = 0;
    int high = size - 1;
    int mid;

    /* TODO: Implement binary search
     * (You did this in Exercise 3!)
     */




    return -1;
}

/*
 * Function: searchMenu
 * Purpose: Interactive menu for searching scores
 * Parameters: scores - SORTED array of scores
 *            size - number of scores
 * Returns: nothing (void)
 */
void searchMenu(int scores[], int size) {
    int searchValue, index, i;

    printf("\n==============================================\n");
    printf("                SEARCH MENU\n");
    printf("==============================================\n");

    while (1) {
        printf("Enter a score to search for (or -1 to quit): ");
        scanf("%d", &searchValue);

        if (searchValue == -1) {
            printf("Thank you for using the Score Analysis System!\n");
            break;
        }

        /* Find first occurrence using binary search */
        index = binarySearch(scores, size, searchValue);

        if (index == -1) {
            printf("Score %d not found.\n\n", searchValue);
        } else {
            /* Find all occurrences (since there might be duplicates) */
            printf("Found score %d at ", searchValue);

            /* Find first occurrence */
            int first = index;
            while (first > 0 && scores[first-1] == searchValue) {
                first--;
            }

            /* Find last occurrence */
            int last = index;
            while (last < size-1 && scores[last+1] == searchValue) {
                last++;
            }

            /* Display indices */
            if (first == last) {
                printf("index: %d\n\n", first);
            } else {
                printf("indices: ");
                for (i = first; i <= last; i++) {
                    printf("%d", i);
                    if (i < last) printf(", ");
                }
                printf("\n\n");
            }
        }
    }
}
