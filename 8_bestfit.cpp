Practical 8: Best Fit Contiguous Memory Allocation
1. Aim
To simulate the Best Fit contiguous memory allocation technique.
2. Theory
Best Fit is a memory allocation technique in which the operating system selects the smallest available memory block that is large enough to accommodate the process.

The main objective of Best Fit is to minimize the unused memory space left after allocating a process.

If the selected block is larger than the process, the remaining memory is kept available for future processes.
3. Working
1. The operating system maintains a list of available memory blocks.
2. A process requests memory.
3. The system searches all available memory blocks.
4. It finds the smallest block that is large enough for the process.
5. The process is allocated to that block.
6. The remaining space becomes available for future processes.
7. If no suitable block is found, the process is not allocated.
4. Example
Given memory blocks:

100 KB, 500 KB, 200 KB, 300 KB, 600 KB

Processes:

212 KB, 417 KB, 112 KB, 426 KB
Allocation Table
Process	Size	Allocated Block	Remaining Space
P1	212 KB	300 KB	88 KB
P2	417 KB	500 KB	83 KB
P3	112 KB	200 KB	88 KB
P4	426 KB	600 KB	174 KB

Explanation
- P1 requires 212 KB. The smallest suitable block is 300 KB. Remaining space = 88 KB.
- P2 requires 417 KB. The smallest suitable block is 500 KB. Remaining space = 83 KB.
- P3 requires 112 KB. The smallest suitable block is 200 KB. Remaining space = 88 KB.
- P4 requires 426 KB. The smallest suitable block is 600 KB. Remaining space = 174 KB.
All four processes are allocated successfully.
5. Algorithm
1. Start the program.
2. Enter the number of memory blocks.
3. Enter the size of each memory block.
4. Enter the number of processes.
5. Enter the memory requirement of each process.
6. For each process, search all available memory blocks.
7. Find the smallest block that is greater than or equal to the process size.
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
In the simple implementation, each process may search all memory blocks.

Space Complexity: O(m)

The memory block array requires space proportional to the number of blocks.
7. Advantages
1. Selects the smallest suitable memory block.
2. Attempts to reduce unused space after allocation.
3. Uses memory blocks according to process requirements.
4. Simple to understand and implement.
8. Disadvantages
1. Requires searching all available blocks.
2. May cause external fragmentation.
3. May create many small unusable memory blocks.
4. Can be slower than First Fit.
9. Conclusion
Thus, the Best Fit contiguous memory allocation technique was studied and simulated successfully. It allocates each process to the smallest available memory block that is large enough to accommodate it.

10. Viva Questions and Answers
Q1. What is Best Fit memory allocation?
Best Fit is a memory allocation technique that selects the smallest available memory block that is large enough to accommodate the process.
Q2. What is the main objective of Best Fit?
The main objective is to minimize the unused memory space left after allocation.
Q3. How does Best Fit work?
It searches all available memory blocks and selects the smallest suitable block.
Q4. What happens if no suitable block is found?
The process cannot be allocated.
Q5. What happens if the selected block is larger than the process?
The process is allocated, and the remaining space is kept available.
Q6. What is fragmentation?
Fragmentation is the wastage of memory that occurs when memory cannot be used efficiently.
Q7. What is external fragmentation?
External fragmentation occurs when free memory is available in small scattered blocks, but no single block is large enough for a process.
Q8. Which type of fragmentation can occur in Best Fit?
Best Fit can cause external fragmentation.
Q9. What is the time complexity of Best Fit?
O(n × m) in the simple implementation.
Q10. What is the space complexity?
O(m), where m is the number of memory blocks.
Q11. What is the difference between First Fit and Best Fit?
First Fit selects the first suitable block.

Best Fit selects the smallest suitable block.
Q12. What is the difference between Best Fit and Worst Fit?
Best Fit selects the smallest suitable block.

Worst Fit selects the largest available block.
Q13. Is Best Fit always better than First Fit?
No. Best Fit may leave many small memory blocks and requires more searching.
Q14. Why does Best Fit search all memory blocks?
To find the smallest block that is large enough to accommodate the process.
Q15. Can Best Fit cause external fragmentation?
Yes. It may leave small free memory blocks that cannot accommodate future processes.
Q16. What is the main disadvantage of Best Fit?
It requires searching all available memory blocks and may create many small fragments.
Q17. What is the difference between internal and external fragmentation?
Internal fragmentation is unused space inside an allocated block.

External fragmentation is free space scattered between allocated blocks.
Q18. What is the main objective of contiguous memory allocation?
To allocate a continuous block of memory to each process.
