# Exercise 1: Array Basics

**Difficulty:** Easy
**Estimated Time:** 30-45 minutes
**Topics:** Array Declaration, Initialization, Traversal, Basic Operations

## 📋 Problem Description

Write a program that works with an array of 10 integers. The program should:
1. Initialize the array with 10 integer values
2. Display all elements in the array
3. Calculate and display the sum of all elements
4. Calculate and display the average of all elements
5. Find and display the maximum value
6. Find and display the minimum value
7. Reverse the array and display the reversed array

This exercise helps you practice:
- Declaring and initializing arrays
- Using loops to traverse arrays
- Performing calculations on array elements
- Finding maximum and minimum values
- Reversing arrays (swapping elements)

## 🎯 Learning Objectives

After completing this exercise, you will be able to:
- Declare and initialize integer arrays
- Use for loops to traverse arrays
- Implement accumulator patterns (sum)
- Find maximum and minimum values in an array
- Calculate averages using integer division
- Reverse an array using element swapping
- Display formatted output

## 📥 Input Specifications

No user input required. The array should be initialized with these 10 values:
```
{23, 45, 12, 67, 89, 34, 56, 78, 90, 15}
```

## 📤 Output Specifications

Your program should display:
1. A header indicating the array contents
2. All array elements (formatted nicely)
3. The sum of all elements
4. The average of all elements (as a decimal)
5. The maximum value
6. The minimum value
7. The reversed array

### Example Output

```
Array Basics - Statistics and Operations
========================================

Original array: 23 45 12 67 89 34 56 78 90 15

Sum: 509
Average: 50.90
Maximum: 90
Minimum: 12

Reversed array: 15 90 78 56 34 89 67 12 45 23
```

## 🧪 Test Cases

### Test Case 1: Given Array
**Input (hardcoded):** `{23, 45, 12, 67, 89, 34, 56, 78, 90, 15}`

**Expected Output:**
```
Array Basics - Statistics and Operations
========================================

Original array: 23 45 12 67 89 34 56 78 90 15

Sum: 509
Average: 50.90
Maximum: 90
Minimum: 12

Reversed array: 15 90 78 56 34 89 67 12 45 23
```

### Test Case 2: All Same Values (for testing)
**Input (hardcoded):** `{5, 5, 5, 5, 5, 5, 5, 5, 5, 5}`

**Expected Output:**
```
Array Basics - Statistics and Operations
========================================

Original array: 5 5 5 5 5 5 5 5 5 5

Sum: 50
Average: 5.00
Maximum: 5
Minimum: 5

Reversed array: 5 5 5 5 5 5 5 5 5 5
```

### Test Case 3: Negative Numbers (for testing)
**Input (hardcoded):** `{-10, 20, -5, 15, -30, 25, -20, 10, -15, 5}`

**Expected Output:**
```
Array Statistics Calculator
===========================

Array contents: -10 20 -5 15 -30 25 -20 10 -15 5

Sum: -5
Average: -0.50
Maximum: 25
Minimum: -30
```

## 💡 Hints

### Algorithm Hints

1. **Displaying Array Elements:**
   - Use a for loop: `for(i = 0; i < 10; i++)`
   - Print each element with a space after it

2. **Calculating Sum:**
   - Initialize sum to 0
   - Loop through array
   - Add each element to sum: `sum = sum + numbers[i];`

3. **Calculating Average:**
   - Average = sum / count
   - Cast to double for decimal result: `(double)sum / 10`

4. **Finding Maximum:**
   - Assume first element is max
   - Loop through rest of array
   - If you find larger value, update max

5. **Finding Minimum:**
   - Same approach as maximum
   - But check if value is smaller

6. **Reversing Array:**
   - Use two pointers/indices: start and end
   - Swap elements at these positions
   - Move start forward, end backward
   - Continue until they meet in middle
   ```c
   // Example swap logic
   temp = arr[start];
   arr[start] = arr[end];
   arr[end] = temp;
   ```

### Code Structure Hints

```c
// Suggested structure (don't copy directly - implement yourself!)

1. Declare array and initialize with given values
2. Declare variables for sum, max, min
3. Call displayArray() function
4. Call calculateSum() function
5. Call calculateAverage() function (use sum from step 4)
6. Call findMaximum() function
7. Call findMinimum() function
8. Call reverseArray() function
9. Display all results
```

## ⚠️ Common Mistakes to Avoid

1. **Array Index Error:** Remember arrays start at index 0, not 1
2. **Integer Division:** `509 / 10` gives 50, not 50.9. Use casting!
3. **Uninitialized Variables:** Always initialize sum, max, min before using
4. **Wrong Loop Bounds:** For array of size 10, loop should be `i < 10`, not `i <= 10`
5. **Forgetting to Print Labels:** Make output clear with descriptive text

## 🔍 Testing Your Solution

### Checklist
- [ ] Program compiles without errors or warnings
- [ ] All 10 array elements are displayed correctly
- [ ] Sum is calculated correctly (509 for test case 1)
- [ ] Average shows decimal places (50.90 for test case 1)
- [ ] Maximum value is correct (90 for test case 1)
- [ ] Minimum value is correct (12 for test case 1)
- [ ] Output is well-formatted and readable

### How to Test
1. Compile: `gcc exercise_1.c -o exercise_1`
2. Run: `./exercise_1`
3. Compare output with expected output above
4. Modify array values to test edge cases (all same, negative numbers)

## 🎓 Bonus Challenges (Optional)

If you finish early and want extra practice:

1. **User Input Version:** Modify the program to read 10 integers from the user
2. **Range Function:** Add a function that calculates the range (max - min)
3. **Even/Odd Count:** Count how many even and odd numbers are in the array
4. **Second Largest:** Find the second largest value in the array
5. **Formatted Table:** Display results in a nicely formatted table

### Example Bonus Output (Formatted Table)
```
╔══════════════╦═══════════╗
║  Statistic   ║   Value   ║
╠══════════════╬═══════════╣
║ Sum          ║    509    ║
║ Average      ║   50.90   ║
║ Maximum      ║     90    ║
║ Minimum      ║     12    ║
║ Range        ║     78    ║
╚══════════════╩═══════════╝
```

## 📚 Related Concepts

- **Array Indexing:** Accessing elements using [index]
- **Loop Patterns:** For loops for array traversal
- **Accumulator Pattern:** Building up a sum
- **Min/Max Algorithm:** Comparison-based search
- **Type Casting:** Converting integers to doubles

## 🔗 Next Steps

After completing this exercise:
- Move to **Exercise 2** to work with character arrays
- Review array initialization techniques
- Practice with different array sizes
- Experiment with 2D arrays if you're comfortable

---

**Good luck! Remember to test your code thoroughly with different test cases.**

*Swift Tuition - Making C Programming Swift and Simple*
