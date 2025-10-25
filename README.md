# CP143 - Arrays & Searching Algorithms Practice Exercises

Welcome to the practice exercises for the **Arrays & Searching Algorithms** module in CP143!

## 📚 Overview

This folder contains 5 comprehensive exercises designed to help you master:
- Array declaration, initialization, and manipulation
- Character arrays and string operations
- Linear and binary search algorithms
- Bubble sort algorithm
- Statistical analysis with arrays
- Integration of multiple concepts

## 🎯 Learning Path

Complete the exercises in order for the best learning experience:

### Exercise 1: Array Basics ⭐ Easy
**Topics:** Declaration, Initialization, Traversal, Basic Operations
**Time:** 30-45 minutes

Learn fundamental array operations including finding sum, average, maximum, minimum, and reversing arrays.

📁 **Location:** `Exercise_01/`
- `README.md` - Full problem description and test cases
- `exercise_1.c` - Starter code with TODOs

### Exercise 2: Character Arrays and Strings ⭐ Easy
**Topics:** String Manipulation, Null Terminator, Character Counting
**Time:** 30-45 minutes

Work with character arrays to count vowels/consonants, calculate length without strlen(), and check for palindromes.

📁 **Location:** `Exercise_02/`
- `README.md` - Full problem description and test cases
- `exercise_2.c` - Starter code with TODOs

### Exercise 3: Searching Algorithms ⭐⭐ Medium
**Topics:** Linear Search, Binary Search, Algorithm Comparison
**Time:** 45-60 minutes

Implement both linear and binary search algorithms, compare their performance, and understand when to use each.

📁 **Location:** `Exercise_03/`
- `README.md` - Full problem description and test cases
- `exercise_3.c` - Starter code with TODOs

### Exercise 4: Bubble Sort Implementation ⭐⭐ Medium
**Topics:** Sorting Algorithms, Swap Operations, Loop Control
**Time:** 45-60 minutes

Implement the bubble sort algorithm with optimizations, visualize each pass, and sort in both ascending and descending order.

📁 **Location:** `Exercise_04/`
- `README.md` - Full problem description and test cases
- `exercise_4.c` - Starter code with TODOs

### Exercise 5: Complete Data Analysis ⭐⭐⭐ Hard
**Topics:** Arrays, Sorting, Searching, Statistics, Functions, Integration
**Time:** 60-90 minutes

Build a comprehensive program that reads student scores, sorts them, calculates statistics (mean/median/mode), and allows searching.

📁 **Location:** `Exercise_05/`
- `README.md` - Full problem description and test cases
- `exercise_5.c` - Starter code with TODOs

## 🚀 Getting Started

### Option 1: Using Your Own IDE

1. **Extract the ZIP file** to your preferred location
2. **Navigate to an exercise folder** (e.g., `Exercise_01/`)
3. **Read the README.md** for complete instructions
4. **Open exercise_X.c** in your IDE
5. **Complete the TODOs** in the starter code
6. **Compile and test:**
   ```bash
   gcc exercise_1.c -o exercise_1
   ./exercise_1
   ```

### Option 2: Using GitHub Codespaces

1. **Open in Codespaces** (button in practice.html)
2. **Wait ~30 seconds** for environment to load
3. **Navigate to exercise folder** in terminal
4. **Edit code** in the browser
5. **Compile and run** directly in the integrated terminal

## 🛠️ Compilation Instructions

### Standard Compilation
```bash
gcc exercise_X.c -o exercise_X
./exercise_X
```

### With All Warnings (Recommended)
```bash
gcc -Wall -Wextra exercise_X.c -o exercise_X
./exercise_X
```

### With Math Library (if needed)
```bash
gcc exercise_X.c -o exercise_X -lm
./exercise_X
```

## 📋 Exercise Checklist

Track your progress:

- [ ] **Exercise 1:** Array Basics - COMPLETED
- [ ] **Exercise 2:** Character Arrays and Strings - COMPLETED
- [ ] **Exercise 3:** Searching Algorithms - COMPLETED
- [ ] **Exercise 4:** Bubble Sort Implementation - COMPLETED
- [ ] **Exercise 5:** Complete Data Analysis - COMPLETED

## 💡 Tips for Success

### Before Starting
1. **Read the entire README** for each exercise first
2. **Understand the problem** before looking at starter code
3. **Review related theory** from the learning module
4. **Plan your approach** - don't start coding immediately

### While Working
1. **Complete one TODO at a time** - don't skip ahead
2. **Compile frequently** to catch errors early
3. **Test with provided test cases** after each function
4. **Use meaningful variable names**
5. **Add comments** to explain your logic

### When Stuck
1. **Re-read the hints** in the README
2. **Review examples** from the theory module
3. **Test smaller pieces** of your code
4. **Check for common mistakes** listed in README
5. **Draw diagrams** to visualize array operations

### Testing
1. **Test with provided test cases** first
2. **Create your own edge cases**:
   - Empty or single-element arrays
   - All same values
   - Already sorted vs reverse sorted
   - Maximum and minimum boundary values
3. **Verify output manually** for small examples

## ⚠️ Common Pitfalls

### Array Index Errors
- Arrays start at index 0, not 1
- Last valid index is `size-1`, not `size`
- Check loop bounds carefully

### Null Terminator
- Strings end with `'\0'`
- Don't count it in string length
- Don't go past it in loops

### Binary Search Requirements
- **Array MUST be sorted first**
- Only works on sorted data
- Use linear search for unsorted arrays

### Pointer Usage
- Use `*comparisons` to modify value pointer points to
- Pass arrays by reference automatically
- Remember to initialize pointer variables

## 📚 Additional Resources

### Header Comments
Each exercise file should have your information:
```c
/*
 * Exercise X: Title
 * CP143 - Introduction to Programming in C
 *
 * Student Name: YOUR NAME HERE
 * Student Number: YOUR NUMBER HERE
 * Date: TODAY'S DATE
 */
```

### Coding Standards
- Use meaningful variable names
- Indent code properly (4 spaces or 1 tab)
- Add comments for complex logic
- Keep functions focused and short
- Follow the function structure provided

### Academic Integrity
- These are **learning exercises**
- Complete them **yourself** to learn
- You may discuss concepts, but not share code
- Understanding is more important than completion

## 🎓 What You'll Learn

By completing all exercises, you will:
- ✅ Master array fundamentals
- ✅ Understand search algorithms
- ✅ Implement sorting algorithms
- ✅ Calculate statistical measures
- ✅ Integrate multiple concepts
- ✅ Write well-structured C programs
- ✅ Debug array-related issues
- ✅ Optimize algorithm performance

## 📞 Getting Help

If you encounter issues:

1. **Check README** for that specific exercise
2. **Review hints** and common mistakes
3. **Consult theory module** for concept review
4. **Test incrementally** - don't try to complete everything at once
5. **Ask your tutor** for guidance (but not solutions!)

## 🏆 Completion Certificate

When you've completed all exercises:
- You've mastered CP143 arrays and searching!
- You're ready for more advanced topics
- Consider the bonus challenges for extra practice

---

## 📁 Folder Structure

```
Exercises/
├── README.md (this file)
├── Exercise_01/
│   ├── README.md
│   └── exercise_1.c
├── Exercise_02/
│   ├── README.md
│   └── exercise_2.c
├── Exercise_03/
│   ├── README.md
│   └── exercise_3.c
├── Exercise_04/
│   ├── README.md
│   └── exercise_4.c
└── Exercise_05/
    ├── README.md
    └── exercise_5.c
```

---

**Good luck with your exercises! Take your time, test thoroughly, and learn deeply.**

*Swift Tuition - Making C Programming Swift and Simple*

---

**Version:** 1.0
**Last Updated:** October 2025
**Module:** CP143 - Arrays & Searching Algorithms
