Practical 7: First Fit Contiguous Memory Allocation
1. Aim
To simulate the First Fit contiguous memory allocation technique.
2. Theory
Memory allocation is the process of assigning memory space to processes.

In contiguous memory allocation, each process is allocated a single continuous block of memory.

First Fit is a memory allocation technique in which the operating system searches memory from the beginning and allocates the first available block that is large enough to hold the process.

If the selected block is larger than the process, the remaining memory is kept available for future processes.
3. Working
1. The operating system maintains a list of available memory blocks.
2. A process requests memory.
3. The system starts searching from the beginning of the memory.
4. It selects the first block that is large enough.
5. The process is allocated to that block.
6. The remaining space in the block becomes a free memory block.
7. If no suitable block is found, the process is not allocated.
4. Example
Given memory blocks:

100 KB, 500 KB, 200 KB, 300 KB, 600 KB

Processes:

212 KB, 417 KB, 112 KB, 426 KB
Allocation Table
Process	Size	Allocated Block
P1	212 KB	500 KB
P2	417 KB	600 KB
P3	112 KB	Remaining 288 KB
P4	426 KB	Not allocated

Explanation
- P1 requires 212 KB. The first suitable block is 500 KB. Remaining space = 288 KB.
- P2 requires 417 KB. The next suitable block is 600 KB. Remaining space = 183 KB.
- P3 requires 112 KB. The first suitable available block is the 288 KB remaining space. Remaining space = 176 KB.
- P4 requires 426 KB. No available block is large enough, so it cannot be allocated.
5. Algorithm
1. Start the program.
2. Enter the number of memory blocks.
3. Enter the size of each memory block.
4. Enter the number of processes.
5. Enter the memory requirement of each process.
6. For each process, start searching from the first memory block.
7. Find the first block whose size is greater than or equal to the process size.
8. Allocate the process to that block.
9. Update the remaining memory size.
10. If no suitable block is found, display that the process cannot be allocated.
11. Display the allocation table.
12. Stop.
6. Time and Space Complexity
Time Complexity: O(n × m)

Where:
- n = number of processes
- m = number of memory blocks
In the worst case, every process may search all memory blocks.

Space Complexity: O(m)

The memory block array requires space proportional to the number of blocks.
7. Advantages
1. Simple and easy to implement.
2. Fast allocation in many cases.
3. Requires less searching when a suitable block is found early.
4. Uses available memory blocks efficiently in some situations.
8. Disadvantages
1. May cause external fragmentation.
2. Small free spaces may remain between allocated blocks.
3. It may not allocate a process even when total free memory is sufficient.
4. Searching from the beginning repeatedly may take time.
9. Conclusion
Thus, the First Fit contiguous memory allocation technique was studied and simulated successfully. It allocates each process to the first available memory block that is large enough.

10. Viva Questions and Answers
Q1. What is memory allocation?
Memory allocation is the process of assigning memory space to processes.
Q2. What is contiguous memory allocation?
Contiguous memory allocation is a technique in which each process is stored in a single continuous block of memory.
Q3. What is First Fit?
First Fit is a memory allocation technique that allocates the first available block large enough to hold the process.
Q4. How does First Fit work?
It searches memory from the beginning and selects the first suitable memory block.
Q5. What is a memory block?
A memory block is a portion of memory available for allocation.
Q6. What happens if the block is larger than the process?
The process is allocated, and the remaining space is kept available.
Q7. What happens if no suitable block is found?
The process cannot be allocated.
Q8. What is fragmentation?
Fragmentation is the wastage of memory that occurs when memory is divided into small pieces or cannot be used efficiently.
Q9. What is external fragmentation?
External fragmentation occurs when free memory is available in small scattered blocks, but no single block is large enough for a process.
Q10. What is internal fragmentation?
Internal fragmentation occurs when allocated memory is larger than the memory required by a process, leaving unused space inside the allocated block.
Q11. Which type of fragmentation can occur in First Fit?
First Fit can cause external fragmentation.
Q12. What is the time complexity of First Fit?
O(n × m) in the worst case.
Q13. What is the space complexity?
O(m), where m is the number of memory blocks.
Q14. What is the difference between First Fit and Best Fit?
First Fit selects the first suitable block.

Best Fit selects the smallest available block that is large enough.
Q15. What is the difference between First Fit and Worst Fit?
First Fit selects the first suitable block.

Worst Fit selects the largest available block.
Q16. What is the advantage of First Fit over Best Fit?
First Fit is generally faster because it stops searching as soon as it finds a suitable block.
Q17. Can First Fit cause external fragmentation?
Yes. It may leave small free memory blocks between allocated processes.
Q18. What is the main objective of First Fit?
To allocate memory to processes quickly by selecting the first suitable available block.
