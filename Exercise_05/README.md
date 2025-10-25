# Exercise 5: Complete Data Analysis

**Difficulty:** Hard
**Estimated Time:** 60-90 minutes
**Topics:** Arrays, Sorting, Searching, Statistics, Functions, Integration

## 📋 Problem Description

Write a comprehensive data analysis program that combines all concepts from previous exercises. The program should:

1. Read student exam scores from the user (up to 20 students)
2. Display the original (unsorted) scores
3. Sort the scores using bubble sort
4. Display the sorted scores
5. Calculate and display statistics:
   - Mean (average)
   - Median (middle value)
   - Mode (most common value)
   - Range (max - min)
6. Allow the user to search for specific scores using binary search
7. Display frequency distribution (how many scores in each range)

This exercise integrates:
- Array input and manipulation
- Bubble sort algorithm
- Binary search algorithm
- Statistical calculations
- Function decomposition
- Menu-driven program design

## 🎯 Learning Objectives

After completing this exercise, you will be able to:
- Design a complete multi-function program
- Integrate sorting and searching algorithms
- Calculate statistical measures
- Work with frequency counting
- Implement menu-driven programs
- Decompose problems into functions
- Handle user input validation

## 📥 Input Specifications

The program should:
1. Ask user how many students (1-20)
2. Read that many exam scores (0-100)
3. Provide a menu for different operations

### Sample Input Session
```
How many students? 10
Enter score for student 1: 75
Enter score for student 2: 92
Enter score for student 3: 68
Enter score for student 4: 85
Enter score for student 5: 92
Enter score for student 6: 78
Enter score for student 7: 92
Enter score for student 8: 88
Enter score for student 9: 72
Enter score for student 10: 95
```

## 📤 Output Specifications

### Example Output

```
==============================================
    Student Exam Score Analysis System
==============================================

How many students? 10
Enter score for student 1: 75
Enter score for student 2: 92
Enter score for student 3: 68
Enter score for student 4: 85
Enter score for student 5: 92
Enter score for student 6: 78
Enter score for student 7: 92
Enter score for student 8: 88
Enter score for student 9: 72
Enter score for student 10: 95

Original scores: 75 92 68 85 92 78 92 88 72 95

Sorting scores...
Sorted scores: 68 72 75 78 85 88 92 92 92 95

==============================================
              STATISTICS SUMMARY
==============================================
Number of students: 10
Mean (Average): 83.70
Median: 86.50
Mode: 92 (appears 3 times)
Range: 27 (95 - 68)

==============================================
           FREQUENCY DISTRIBUTION
==============================================
0-59:   0 students
60-69:  1 student  *
70-79:  3 students ***
80-89:  2 students **
90-100: 4 students ****

==============================================
                SEARCH MENU
==============================================
Enter a score to search for (or -1 to quit): 92
Found score 92 at indices: 6, 7, 8

Enter a score to search for (or -1 to quit): 100
Score 100 not found.

Enter a score to search for (or -1 to quit): -1
Thank you for using the Score Analysis System!
```

## 🧪 Test Cases

### Test Case 1: Normal Distribution
**Scores:** `75, 92, 68, 85, 92, 78, 92, 88, 72, 95`
**Expected:**
- Mean: 83.7
- Median: 86.5 (average of 85 and 88)
- Mode: 92 (appears 3 times)

### Test Case 2: All Same
**Scores:** `80, 80, 80, 80, 80`
**Expected:**
- Mean: 80
- Median: 80
- Mode: 80
- Range: 0

### Test Case 3: No Mode (All Different)
**Scores:** `50, 60, 70, 80, 90`
**Expected:**
- Mean: 70
- Median: 70
- Mode: "No mode" (all appear once)

## 💡 Hints

### Calculating Median
```c
// For sorted array:
if (size is odd):
    median = arr[size/2]
else:
    median = (arr[size/2-1] + arr[size/2]) / 2.0
```

### Calculating Mode
```c
// Use frequency array to count occurrences
// Find value with highest frequency
// Handle case where all values appear equally
```

### Frequency Distribution
```c
int ranges[5] = {0, 0, 0, 0, 0};  // 0-59, 60-69, 70-79, 80-89, 90-100

for each score:
    if (score < 60):
        ranges[0]++
    else if (score < 70):
        ranges[1]++
    // ... and so on
```

## ⚠️ Common Mistakes to Avoid

1. **Median Calculation:** Must sort FIRST before calculating median
2. **Mode Edge Cases:** Handle "no mode" when all values equal or all unique
3. **Binary Search:** Only works on SORTED array
4. **Array Bounds:** Validate number of students (1-20)
5. **Score Validation:** Scores must be 0-100
6. **Integer Division:** Use doubles for mean and median
7. **Multiple Modes:** This program finds THE mode, not all modes

## 🔍 Testing Your Solution

### Checklist
- [ ] Program compiles without errors
- [ ] Handles 1-20 students correctly
- [ ] Validates score input (0-100)
- [ ] Sorts scores correctly
- [ ] Calculates mean accurately
- [ ] Calculates median accurately (odd and even counts)
- [ ] Finds mode correctly
- [ ] Handles "no mode" case
- [ ] Binary search finds existing scores
- [ ] Binary search handles non-existent scores
- [ ] Frequency distribution is accurate
- [ ] Menu loop works until user quits

### How to Test
1. Compile: `gcc exercise_5.c -o exercise_5 -lm`
2. Run: `./exercise_5`
3. Test with all test cases
4. Verify calculations manually

## 🎓 Bonus Challenges (Optional)

1. **Standard Deviation:** Calculate standard deviation
2. **Quartiles:** Calculate Q1, Q2 (median), Q3
3. **Grade Distribution:** Assign letter grades (A, B, C, D, F)
4. **Save to File:** Save results to a text file
5. **Load from File:** Read scores from a file
6. **Graphical Display:** Use ASCII art for histogram
7. **Multiple Modes:** Find and display all modes if there are ties

## 📚 Statistical Concepts

### Mean (Average)
Sum of all values divided by count.
```
Mean = (sum of all scores) / (number of scores)
```

### Median
Middle value when sorted. If even count, average of two middle values.

### Mode
Most frequently occurring value. Can have "no mode" if all equal frequency.

### Range
Difference between maximum and minimum values.

## 🔗 Next Steps

After completing this exercise:
- You've mastered array fundamentals!
- Practice more complex algorithms
- Learn about 2D arrays
- Explore recursion and advanced sorting (quicksort, mergesort)

---

**Good luck! This integrates everything you've learned. Take your time and test thoroughly.**

*Swift Tuition - Making C Programming Swift and Simple*
