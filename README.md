Introsort – Hybrid Sorting Algorithm (C Implementation)
Overview

This project implements Introsort (Introspective Sort) in C. Introsort is a hybrid sorting algorithm that combines the strengths of Quick Sort, Heap Sort, and Insertion Sort to achieve efficient and reliable sorting performance.

Quick Sort is generally fast but may degrade to O(n²) in the worst case. Introsort avoids this issue by monitoring the recursion depth during sorting. If the depth exceeds a predefined limit, the algorithm switches to Heap Sort to guarantee O(n log n) worst-case performance. Additionally, Insertion Sort is used for small subarrays to improve efficiency.

This hybrid approach provides both high performance and worst-case guarantees, making it suitable for practical applications and large datasets.

Features

Hybrid algorithm combining Quick Sort, Heap Sort, and Insertion Sort

Ensures O(n log n) worst-case time complexity

Optimized for large datasets

Efficient handling of small subarrays

Demonstrates advanced Design and Analysis of Algorithms (DAA) concepts

Algorithm Strategy

The algorithm works in three stages:

Quick Sort Phase

The array is initially sorted using Quick Sort for fast average-case performance.

Heap Sort Fallback

If recursion depth exceeds 2 × log₂(n), the algorithm switches to Heap Sort to avoid worst-case behavior.

Insertion Sort Optimization

For small partitions (usually less than 16 elements), Insertion Sort is used because it performs efficiently on small datasets.

Time Complexity
Case	Complexity
Best Case	O(n log n)
Average Case	O(n log n)
Worst Case	O(n log n)
Applications

Standard library sorting implementations

Database systems

High-performance computing

Large-scale data processing

Compiler and operating system utilities

Technologies Used

Programming Language: C

Concepts: Hybrid Algorithms, Divide and Conquer, Recursion, Heap Structures

Example Output
Sorted array: 4 8 12 17 23 34 56 99
Learning Outcomes

Understanding hybrid algorithm design

Comparing different sorting strategies

Implementing efficient and optimized sorting algorithms
