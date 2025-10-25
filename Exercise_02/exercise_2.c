/*
 * Exercise 2: Character Arrays and Strings
 * CP143 - Introduction to Programming in C
 *
 * Student Name: _______________________
 * Student Number: _____________________
 * Date: _______________________________
 *
 * Description:
 * This program works with character arrays (strings) to count vowels,
 * consonants, calculate length, and check for palindromes.
 */

#include <stdio.h>
#include <ctype.h>  // For isalpha() and tolower()

#define MAX_LENGTH 101  // 100 characters + null terminator

/* Function Prototypes */
int stringLength(char str[]);
int isVowel(char c);
int countVowels(char str[]);
int countConsonants(char str[]);
int isPalindrome(char str[]);
void removeNewline(char str[]);

int main() {
    char input[MAX_LENGTH];
    int length, vowels, consonants, palindrome;

    /* Display program header */
    printf("Character Array and String Manipulation\n");
    printf("=======================================\n\n");

    /* Read string from user */
    printf("Enter a string (max 100 characters): ");
    fgets(input, MAX_LENGTH, stdin);

    /* Remove newline character if present */
    removeNewline(input);

    /* Calculate statistics */
    length = stringLength(input);
    vowels = countVowels(input);
    consonants = countConsonants(input);
    palindrome = isPalindrome(input);

    /* Display results */
    printf("\nOriginal string: %s\n", input);
    printf("String length: %d\n", length);
    printf("Vowels: %d\n", vowels);
    printf("Consonants: %d\n", consonants);
    printf("Palindrome: %s\n", palindrome ? "Yes" : "No");

    return 0;
}

/*
 * Function: removeNewline
 * Purpose: Remove the newline character from fgets() input
 * Parameters: str - the string to modify
 * Returns: nothing (void) - modifies string in place
 */
void removeNewline(char str[]) {
    int i = 0;

    /* TODO: Loop through string and replace '\n' with '\0' */



}

/*
 * Function: stringLength
 * Purpose: Calculate string length WITHOUT using strlen()
 * Parameters: str - the string to measure
 * Returns: the length of the string (not including null terminator)
 */
int stringLength(char str[]) {
    int length = 0;

    /* TODO: Loop until you reach null terminator '\0'
     * Count each character
     * Return the count
     */




    return length;
}

/*
 * Function: isVowel
 * Purpose: Check if a character is a vowel (case-insensitive)
 * Parameters: c - the character to check
 * Returns: 1 if vowel, 0 if not
 */
int isVowel(char c) {
    /* TODO: Convert to lowercase and check if it's a, e, i, o, or u
     * Hint: c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u'
     * Use tolower(c) to handle both cases
     */




    return 0;
}

/*
 * Function: countVowels
 * Purpose: Count total number of vowels in string
 * Parameters: str - the string to analyze
 * Returns: number of vowels found
 */
int countVowels(char str[]) {
    int count = 0;
    int i;

    /* TODO: Loop through string
     * For each character, check if it's a vowel using isVowel()
     * If yes, increment count
     */




    return count;
}

/*
 * Function: countConsonants
 * Purpose: Count total number of consonants in string
 * Parameters: str - the string to analyze
 * Returns: number of consonants found
 */
int countConsonants(char str[]) {
    int count = 0;
    int i;

    /* TODO: Loop through string
     * For each character:
     *   - Check if it's a letter using isalpha()
     *   - Check if it's NOT a vowel
     *   - If both true, it's a consonant - increment count
     */





    return count;
}

/*
 * Function: isPalindrome
 * Purpose: Check if string is a palindrome (ignoring spaces and case)
 * Parameters: str - the string to check
 * Returns: 1 if palindrome, 0 if not
 */
int isPalindrome(char str[]) {
    int start = 0;
    int end;
    char leftChar, rightChar;

    /* Get the ending position */
    end = stringLength(str) - 1;

    /* TODO: Use two-pointer technique
     * While start < end:
     *   - Skip non-letter characters on left (increment start)
     *   - Skip non-letter characters on right (decrement end)
     *   - Compare lowercase versions of characters
     *   - If they don't match, return 0 (not palindrome)
     *   - If they match, move both pointers (start++, end--)
     * If loop completes, return 1 (is palindrome)
     */

    while (start < end) {
        /* Skip non-alphabetic characters from left */



        /* Skip non-alphabetic characters from right */



        /* Compare characters (case-insensitive) */



    }

    return 1;  // If we get here, it's a palindrome
}
