# Sorting Algorithms Analysis

## Algorithms Implemented
- Merge Sort
- Quick Sort
- Bubble Sort
- Binary Search

## Features
- Modular implementation using separate files
- Input from user
- Output display
- Time measurement using chrono
- Iteration counting
- Testing on different data types:
  - Random input
  - Sorted input
  - Reverse sorted input

## Theoretical Analysis

### Merge Sort
Recurrence: T(n) = 2T(n/2) + n  
Using Master’s Theorem → O(n log n)

### Quick Sort
Average case → O(n log n)  
Worst case → O(n²)

### Bubble Sort
Time Complexity → O(n²)

### Binary Search
Recurrence: T(n) = T(n/2)  
→ O(log n)

## Conclusion

The experimental results (time and iteration count) match the theoretical complexities derived using Master’s Theorem.

## Compilation

clang++ main.cpp mergeSort.cpp quickSort.cpp bubbleSort.cpp binarySearch.cpp -o run

## Analysis

clang++ analysis.cpp mergeSort.cpp bubbleSort.cpp binarySearch.cpp -o analysis