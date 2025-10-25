# Exercise 2: Character Arrays and Strings

**Difficulty:** Easy
**Estimated Time:** 30-45 minutes
**Topics:** String Manipulation, Null Terminator, Character Counting

## 📋 Problem Description

Write a program that works with character arrays (strings). The program should:
1. Read a string from the user (up to 100 characters)
2. Count the number of vowels in the string
3. Count the number of consonants in the string
4. Calculate the string length WITHOUT using strlen()
5. Check if the string is a palindrome (reads the same forwards and backwards)

This exercise helps you practice:
- Working with character arrays (strings)
- Understanding the null terminator
- Traversing strings character by character
- Implementing string algorithms from scratch
- Character classification (vowels vs consonants)

## 🎯 Learning Objectives

After completing this exercise, you will be able to:
- Declare and use character arrays
- Read strings from user input safely
- Traverse strings using loops
- Understand the null terminator (`\0`)
- Classify characters (vowels, consonants, spaces, etc.)
- Implement custom string length function
- Check for palindromes using two-pointer technique
- Work with character comparison

## 📥 Input Specifications

- The program should prompt the user to enter a string
- Maximum string length: 100 characters
- The string may contain:
  - Uppercase and lowercase letters
  - Spaces
  - Punctuation (ignore for vowel/consonant counting)

## 📤 Output Specifications

Your program should display:
1. The original string entered
2. The length of the string (without using strlen())
3. Number of vowels
4. Number of consonants
5. Whether the string is a palindrome (ignoring spaces and case)

### Example Output 1

```
Character Array and String Manipulation
=======================================

Enter a string (max 100 characters): Hello World

Original string: Hello World
String length: 11
Vowels: 3
Consonants: 7
Palindrome: No
```

### Example Output 2 (Palindrome)

```
Character Array and String Manipulation
=======================================

Enter a string (max 100 characters): A man a plan a canal Panama

Original string: A man a plan a canal Panama
String length: 30
Vowels: 11
Consonants: 11
Palindrome: Yes
```

## 🧪 Test Cases

### Test Case 1: Simple String
**Input:** `Hello World`

**Expected Output:**
```
Original string: Hello World
String length: 11
Vowels: 3 (e, o, o)
Consonants: 7 (H, l, l, W, r, l, d)
Palindrome: No
```

### Test Case 2: Palindrome
**Input:** `racecar`

**Expected Output:**
```
Original string: racecar
String length: 7
Vowels: 3 (a, e, a)
Consonants: 4 (r, c, c, r)
Palindrome: Yes
```

### Test Case 3: Phrase Palindrome
**Input:** `A man a plan a canal Panama`

**Expected Output:**
```
Original string: A man a plan a canal Panama
String length: 30
Vowels: 11
Consonants: 11
Palindrome: Yes
```

### Test Case 4: All Vowels
**Input:** `aeiou`

**Expected Output:**
```
Original string: aeiou
String length: 5
Vowels: 5
Consonants: 0
Palindrome: No
```

## 💡 Hints

### Algorithm Hints

1. **Counting Vowels:**
   - Check if character is 'a', 'e', 'i', 'o', or 'u'
   - Don't forget uppercase: 'A', 'E', 'I', 'O', 'U'
   - Use logical OR: `if(c == 'a' || c == 'A' || ...)`

2. **Counting Consonants:**
   - Check if character is a letter (isalpha())
   - If it's a letter but not a vowel, it's a consonant

3. **Calculating Length (without strlen):**
   - Loop through string character by character
   - Stop when you reach null terminator: `\0`
   - Count each character

4. **Checking Palindrome:**
   - Create a cleaned version (only letters, all lowercase)
   - Use two pointers: start and end
   - Compare characters at these positions
   - If any don't match, it's not a palindrome

### Code Structure Hints

```c
// Suggested structure (don't copy directly - implement yourself!)

1. Declare character array of size 101 (100 chars + null terminator)
2. Read string from user using fgets()
3. Remove newline character if present
4. Calculate length using custom function
5. Count vowels and consonants
6. Check if palindrome
7. Display all results
```

### Function Suggestions

```c
int stringLength(char str[]);           // Calculate length without strlen
int isVowel(char c);                    // Check if character is a vowel
int countVowels(char str[]);            // Count all vowels
int countConsonants(char str[]);        // Count all consonants
int isPalindrome(char str[]);           // Check if palindrome
char toLowerCase(char c);               // Convert character to lowercase
```

## ⚠️ Common Mistakes to Avoid

1. **Null Terminator:** Every C string ends with `\0` - don't include it in length count
2. **Case Sensitivity:** 'A' and 'a' are different - handle both for vowels
3. **Spaces and Punctuation:** Count as neither vowels nor consonants
4. **Buffer Overflow:** Limit input to 100 characters
5. **fgets() Newline:** fgets() includes newline - remove it!
6. **Palindrome Spaces:** "A man a plan" needs spaces removed to check

## 🔍 Testing Your Solution

### Checklist
- [ ] Program compiles without errors or warnings
- [ ] String input works correctly
- [ ] Length calculation matches expected (without strlen)
- [ ] Vowel count is accurate (case-insensitive)
- [ ] Consonant count is accurate
- [ ] Palindrome check works for simple words
- [ ] Palindrome check works for phrases (ignoring spaces)
- [ ] Handles uppercase and lowercase correctly

### How to Test
1. Compile: `gcc exercise_2.c -o exercise_2`
2. Run: `./exercise_2`
3. Test with each test case above
4. Verify counts manually

## 🎓 Bonus Challenges (Optional)

If you finish early and want extra practice:

1. **Reverse String:** Display the string reversed
2. **Count Digits:** Count numeric digits in the string
3. **Most Common Character:** Find which letter appears most
4. **Remove Spaces:** Create a version with all spaces removed
5. **Word Count:** Count the number of words in the string

## 📚 Related Concepts

- **Null Terminator:** Every C string ends with `\0`
- **Character Classification:** isalpha(), isdigit(), etc.
- **ASCII Values:** Character comparisons use ASCII
- **Two-Pointer Technique:** Used for palindrome checking
- **fgets() vs scanf():** fgets() is safer for strings

## 🔗 Next Steps

After completing this exercise:
- Move to **Exercise 3** to learn searching algorithms
- Practice with more string manipulation problems
- Learn about standard string library functions (strcmp, strcpy)

---

**Good luck! Remember to handle both uppercase and lowercase letters.**

*Swift Tuition - Making C Programming Swift and Simple*
