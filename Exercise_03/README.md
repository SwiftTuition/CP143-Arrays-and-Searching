# Exercise 3: Searching Algorithms

**Difficulty:** Medium
**Estimated Time:** 45-60 minutes
**Topics:** Linear Search, Binary Search, Algorithm Comparison

## 📋 Problem Description

Write a program that implements both linear search and binary search algorithms. The program should:
1. Initialize an array with sorted integers
2. Implement a linear search function
3. Implement a binary search function
4. Search for multiple target values using both algorithms
5. Compare the number of comparisons made by each algorithm
6. Display search results and performance comparison

This exercise helps you practice:
- Understanding search algorithms
- Implementing linear search
- Implementing binary search
- Counting algorithm operations
- Comparing algorithm efficiency

## 🎯 Learning Objectives

After completing this exercise, you will be able to:
- Implement linear search from scratch
- Implement binary search from scratch
- Understand when to use each algorithm
- Count and compare algorithm operations
- Work with sorted vs unsorted arrays
- Understand algorithm efficiency (time complexity)

## 📥 Input Specifications

No user input required. Use these predefined arrays:

**Sorted Array (for both searches):**
```c
{5, 12, 23, 34, 45, 56, 67, 78, 89, 100}
```

**Search for these values:**
- 23 (exists, near beginning)
- 89 (exists, near end)
- 50 (does not exist)

## 📤 Output Specifications

For each search value, display:
1. The target value being searched for
2. Linear search result (found/not found, index, comparisons)
3. Binary search result (found/not found, index, comparisons)
4. Comparison of efficiency

### Example Output

```
Searching Algorithms - Linear vs Binary Search
==============================================

Array: 5 12 23 34 45 56 67 78 89 100

--- Searching for: 23 ---
Linear Search: Found at index 2 (3 comparisons)
Binary Search: Found at index 2 (2 comparisons)
Binary search was more efficient!

--- Searching for: 89 ---
Linear Search: Found at index 8 (9 comparisons)
Binary Search: Found at index 8 (3 comparisons)
Binary search was more efficient!

--- Searching for: 50 ---
Linear Search: Not found (10 comparisons)
Binary Search: Not found (4 comparisons)
Binary search was more efficient!

==============================================
Summary:
Total linear search comparisons: 22
Total binary search comparisons: 9
Binary search made 59% fewer comparisons!
```

## 🧪 Test Cases

### Test Case 1: Element at Beginning
**Search for:** 5
**Expected:**
- Linear: Found at index 0 (1 comparison)
- Binary: Found at index 0 (4 comparisons) *middle splits*

### Test Case 2: Element in Middle
**Search for:** 45
**Expected:**
- Linear: Found at index 4 (5 comparisons)
- Binary: Found at index 4 (1 comparison) *lucky middle hit*

### Test Case 3: Element Not Present
**Search for:** 99
**Expected:**
- Linear: Not found (10 comparisons)
- Binary: Not found (4 comparisons)

## 💡 Hints

### Linear Search Algorithm

```c
// Pseudocode
for each element in array:
    increment comparison counter
    if element equals target:
        return index
return -1 (not found)
```

### Binary Search Algorithm

```c
// Pseudocode
low = 0
high = size - 1

while low <= high:
    mid = (low + high) / 2
    increment comparison counter

    if array[mid] == target:
        return mid
    else if array[mid] < target:
        low = mid + 1  // search right half
    else:
        high = mid - 1  // search left half

return -1 (not found)
```

### Code Structure Hints

1. **Function Signature for Linear Search:**
   ```c
   int linearSearch(int arr[], int size, int target, int *comparisons);
   ```

2. **Function Signature for Binary Search:**
   ```c
   int binarySearch(int arr[], int size, int target, int *comparisons);
   ```

3. **Use pointers to return multiple values** (index AND comparison count)

## ⚠️ Common Mistakes to Avoid

1. **Binary Search on Unsorted Array:** Binary search ONLY works on sorted arrays
2. **Infinite Loop in Binary Search:** Make sure to update low/high correctly
3. **Integer Overflow:** `mid = (low + high) / 2` can overflow; better: `mid = low + (high - low) / 2`
4. **Off-by-One Errors:** Check loop conditions carefully (`low <= high` vs `low < high`)
5. **Not Resetting Counters:** Reset comparison counters for each search

## 🔍 Testing Your Solution

### Checklist
- [ ] Program compiles without errors or warnings
- [ ] Linear search finds existing elements correctly
- [ ] Linear search returns -1 for missing elements
- [ ] Binary search finds existing elements correctly
- [ ] Binary search returns -1 for missing elements
- [ ] Comparison counters are accurate
- [ ] Binary search makes fewer comparisons for larger arrays
- [ ] Both algorithms return correct indices

### How to Test
1. Compile: `gcc exercise_3.c -o exercise_3 -lm`
2. Run: `./exercise_3`
3. Verify counts match expected comparisons
4. Test with additional values

## 🎓 Bonus Challenges (Optional)

1. **Recursive Binary Search:** Implement binary search recursively
2. **Interpolation Search:** Implement a smarter search for uniformly distributed data
3. **Search for Range:** Find first and last occurrence of a value
4. **Unsorted Array:** Test linear search on unsorted array (binary will fail)
5. **Large Array Test:** Test with array of 1000 elements to see dramatic difference

## 📚 Algorithm Analysis

### Time Complexity

| Algorithm | Best Case | Average Case | Worst Case |
|-----------|-----------|--------------|------------|
| Linear    | O(1)      | O(n)         | O(n)       |
| Binary    | O(1)      | O(log n)     | O(log n)   |

### When to Use Each

- **Linear Search:**
  - Small arrays (< 20 elements)
  - Unsorted arrays
  - Simple to implement

- **Binary Search:**
  - Large sorted arrays
  - When performance matters
  - Data that's already sorted or can be sorted

## 🔗 Next Steps

After completing this exercise:
- Move to **Exercise 4** to learn bubble sort
- Understand how sorting enables binary search
- Practice more searching problems

---

**Good luck! Pay attention to comparison counts to see efficiency differences.**

*Swift Tuition - Making C Programming Swift and Simple*
