# Selection Sort Assignment - Complete Solution

## 📋 Assignment Overview

This repository contains a complete solution for the Selection Sort assignment, including:
1. Complete C++ implementation of Selection Sort
2. Implementations of Bubble Sort and Insertion Sort for comparison
3. Performance benchmarking of all three algorithms
4. Comprehensive comparison document analyzing time complexities, use cases, and recommendations

---

## 📁 Files Included

### 1. `selection_sort.cpp`
The main C++ program containing:
- **Selection Sort** implementation
- **Bubble Sort** implementation (for comparison)
- **Insertion Sort** implementation (for comparison)
- Demonstration examples with different array types
- Performance benchmarking with timing measurements
- Test cases for various scenarios (random, sorted, reverse sorted)

### 2. `sorting_comparison.md`
Comprehensive comparison document covering:
- Detailed analysis of each algorithm
- Time and space complexity analysis
- Performance characteristics on different data types
- Real-life use cases for each algorithm
- Comparison table
- Final conclusion with recommendations

---

## 🚀 How to Compile and Run

### Prerequisites
- C++ compiler (g++ recommended)
- C++11 or later support

### Compilation
```bash
g++ -std=c++11 -o selection_sort selection_sort.cpp
```

### Execution
```bash
./selection_sort
```

---

## 📊 Program Output

The program demonstrates:

### Part 1: Selection Sort Examples
- Sorting a random array
- Sorting an already sorted array
- Sorting a reverse sorted array

### Part 2: Performance Comparison
- Benchmarks all three algorithms with arrays of sizes 100, 500, and 1000
- Displays execution time in milliseconds for each algorithm
- Allows direct comparison of performance

---

## 🔍 Algorithm Implementations

### Selection Sort
```cpp
void selectionSort(vector<int>& arr) {
    int n = arr.size();
    for (int i = 0; i < n - 1; i++) {
        int minIndex = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }
        if (minIndex != i) {
            swap(arr[i], arr[minIndex]);
        }
    }
}
```

**Key Characteristics:**
- Time Complexity: O(n²) for all cases
- Space Complexity: O(1)
- Minimum number of swaps: O(n)
- Not adaptive (always performs same number of comparisons)

---

## 📈 Comparison Summary

| Algorithm | Best Case | Average Case | Worst Case | Stable | Adaptive |
|-----------|-----------|--------------|------------|--------|----------|
| **Bubble Sort** | O(n) | O(n²) | O(n²) | Yes | Yes |
| **Insertion Sort** | O(n) | O(n²) | O(n²) | Yes | Yes |
| **Selection Sort** | O(n²) | O(n²) | O(n²) | No | No |

---

## 🏆 Conclusion

### Winner: **Insertion Sort**

**Reasons:**
1. **Adaptive Performance**: Performs in O(n) time on nearly sorted data
2. **Practical Efficiency**: Better cache locality and fewer operations in practice
3. **Stability**: Maintains relative order of equal elements
4. **Real-World Usage**: Used in production algorithms (Timsort, Introsort)
5. **Versatility**: Excellent for small arrays and nearly sorted data

### When to Use Each Algorithm:

**Insertion Sort:**
- Small datasets (< 20 elements)
- Nearly sorted data
- When stability is required
- Online sorting (data arrives one at a time)

**Selection Sort:**
- When swap operations are expensive (flash memory, EEPROM)
- Need minimal number of writes
- Code simplicity is paramount

**Bubble Sort:**
- Educational purposes
- Detecting if array is already sorted
- Very simple implementation needed

---

## 🎯 Key Takeaways

1. **All three algorithms have O(n²) time complexity** in the average and worst cases
2. **Insertion Sort is the most practical** due to its adaptive nature
3. **Selection Sort minimizes swaps** (only O(n) swaps)
4. **For large datasets**, use more efficient algorithms like Quick Sort, Merge Sort, or Heap Sort (O(n log n))
5. **Context matters**: The best algorithm depends on:
   - Data size
   - Data characteristics (sorted, random, reverse)
   - Memory constraints
   - Stability requirements
   - Cost of operations (comparisons vs swaps)

---

## 📚 Additional Resources

For more details on the comparison and analysis, see `sorting_comparison.md`.

---

## 👨‍💻 Author

This assignment demonstrates understanding of:
- Algorithm implementation in C++
- Time and space complexity analysis
- Performance benchmarking
- Comparative algorithm analysis
- Real-world application considerations

---

## 📝 Notes

- The program uses random data generation for performance testing
- Timing measurements may vary based on system performance
- All implementations are in-place sorting algorithms (O(1) space)
- The code follows C++11 standards and best practices
