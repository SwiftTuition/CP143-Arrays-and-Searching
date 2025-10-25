# Exercise 4: Bubble Sort Implementation

**Difficulty:** Medium
**Estimated Time:** 45-60 minutes
**Topics:** Sorting Algorithms, Swap Operations, Loop Control

## 📋 Problem Description

Write a program that implements the bubble sort algorithm. The program should:
1. Initialize an unsorted array of integers
2. Display the unsorted array
3. Implement bubble sort to sort in ascending order
4. Display the array after each pass to visualize the sorting process
5. Display the final sorted array
6. Implement a version that sorts in descending order
7. Count the total number of swaps made

This exercise helps you practice:
- Understanding sorting algorithms
- Implementing nested loops
- Swapping array elements
- Optimizing algorithms
- Visualizing algorithm steps

## 🎯 Learning Objectives

After completing this exercise, you will be able to:
- Implement bubble sort from scratch
- Understand how bubble sort works
- Use nested loops effectively
- Swap array elements
- Optimize bubble sort with early exit
- Sort in both ascending and descending order
- Count algorithm operations

## 📥 Input Specifications

No user input required. Use this predefined array:

```c
{64, 34, 25, 12, 22, 11, 90, 88, 45, 50}
```

## 📤 Output Specifications

### Example Output

```
Bubble Sort Implementation
==========================

Original array: 64 34 25 12 22 11 90 88 45 50

Sorting in ASCENDING order...
Pass 1: 34 25 12 22 11 64 88 45 50 90
Pass 2: 25 12 22 11 34 64 45 50 88 90
Pass 3: 12 22 11 25 34 45 50 64 88 90
Pass 4: 12 11 22 25 34 45 50 64 88 90
Pass 5: 11 12 22 25 34 45 50 64 88 90
Pass 6: 11 12 22 25 34 45 50 64 88 90 (No swaps - already sorted!)

Final sorted array (ascending): 11 12 22 25 34 45 50 64 88 90
Total swaps made: 23

==========================

Sorting in DESCENDING order...
Pass 1: 64 90 34 88 25 45 22 50 12 11
Pass 2: 90 64 88 45 34 50 25 22 12 11
Pass 3: 90 88 64 50 45 34 25 22 12 11
Pass 4: 90 88 64 50 45 34 25 22 12 11 (No swaps - already sorted!)

Final sorted array (descending): 90 88 64 50 45 34 25 22 12 11
Total swaps made: 18
```

## 🧪 Test Cases

### Test Case 1: Already Sorted
**Array:** `{1, 2, 3, 4, 5}`
**Expected:** Only 1 pass needed (no swaps)

### Test Case 2: Reverse Sorted
**Array:** `{5, 4, 3, 2, 1}`
**Expected:** Maximum swaps needed

### Test Case 3: All Same
**Array:** `{5, 5, 5, 5, 5}`
**Expected:** 1 pass (no swaps)

## 💡 Hints

### Bubble Sort Algorithm (Ascending)

```c
// Pseudocode
for i = 0 to size-1:
    swapped = false
    for j = 0 to size-i-2:
        if arr[j] > arr[j+1]:
            swap arr[j] and arr[j+1]
            swapped = true
            increment swap counter

    display array after this pass

    if not swapped:
        break  // Array is sorted, exit early
```

### Swapping Elements

```c
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}
```

### Key Insights

1. **Why "Bubble"?** Largest elements "bubble up" to the end
2. **Why n-1 passes?** After n-1 passes, all elements are sorted
3. **Why size-i-1?** After each pass, one more element is in correct position
4. **Optimization:** If no swaps in a pass, array is sorted - stop early

## ⚠️ Common Mistakes to Avoid

1. **Wrong Inner Loop Bound:** Should be `j < size-i-1`, not `j < size`
2. **Forgetting to Swap:** Must actually swap elements, not just compare
3. **No Early Exit:** Without optimization, does unnecessary passes
4. **Off-by-One Errors:** Check `j+1` doesn't go out of bounds
5. **Not Resetting Swap Counter:** Count swaps separately for each sort

## 🔍 Testing Your Solution

### Checklist
- [ ] Program compiles without errors or warnings
- [ ] Unsorted array displays correctly
- [ ] Each pass shows progress toward sorted order
- [ ] Final array is completely sorted
- [ ] Early exit works when array is sorted
- [ ] Descending sort works correctly
- [ ] Swap count is accurate

### How to Test
1. Compile: `gcc exercise_4.c -o exercise_4`
2. Run: `./exercise_4`
3. Verify each pass shows largest unsorted element moving right
4. Check final array is sorted

## 🎓 Bonus Challenges (Optional)

1. **Cocktail Sort:** Implement bidirectional bubble sort
2. **User Input:** Allow user to enter array values
3. **Comparison Count:** Also count comparisons made
4. **Efficiency Comparison:** Compare with selection sort
5. **Animation:** Add delays to see sorting in real-time

## 📚 Algorithm Analysis

### Time Complexity
- **Best Case:** O(n) - array already sorted, one pass
- **Average Case:** O(n²) - random array
- **Worst Case:** O(n²) - array reverse sorted

### Space Complexity
- **O(1)** - sorts in place, only needs temp variable

### Characteristics
- **Stable:** Equal elements maintain relative order
- **In-place:** Doesn't require extra array
- **Simple:** Easy to understand and implement
- **Inefficient:** Not suitable for large datasets

## 🔗 Next Steps

After completing this exercise:
- Move to **Exercise 5** for comprehensive data analysis
- Compare bubble sort with other algorithms
- Learn about quicksort and mergesort for better performance

---

**Good luck! Watch how larger elements bubble to the end with each pass.**

*Swift Tuition - Making C Programming Swift and Simple*
