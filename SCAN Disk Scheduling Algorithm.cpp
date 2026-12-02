Practical 2: SCAN Disk Scheduling Algorithm
From your practical list
1. Aim
To implement the SCAN disk scheduling algorithm, considering the initial head position moving away from the spindle.
2. Theory
SCAN is a disk scheduling algorithm in which the disk head moves in one direction and services all requests along the way.

When the disk head reaches the end of the disk, it reverses its direction and services the remaining requests.

It is also called the Elevator Algorithm because the disk head works like an elevator, moving in one direction and then returning.

The main objective of SCAN is to reduce head movement and provide better fairness than SSTF.
3. Working
Suppose:
- Disk requests: 82, 170, 43, 140, 24, 16, 190
- Initial head position: 50
- Disk range: 0–199
- Direction: Moving towards 199, away from the spindle
The head first services requests greater than 50 in ascending order.

Then it reaches the end of the disk at 199 and reverses direction.
4. Seek Sequence
50 → 82 → 140 → 170 → 190 → 199 → 43 → 24 → 16
5. Calculation of Total Head Movement
Movement	Distance
50 → 82	32
82 → 140	58
140 → 170	30
170 → 190	20
190 → 199	9
199 → 43	156
43 → 24	19
24 → 16	8
Total	332

Total Head Movement = 332 cylinders.
6. Algorithm
1. Start the program.
2. Enter the number of disk requests.
3. Enter the request sequence.
4. Enter the initial head position.
5. Enter the disk size and direction.
6. Sort the requests.
7. Service requests in the current direction.
8. Move the head to the end of the disk.
9. Reverse the direction.
10. Service the remaining requests.
11. Calculate and display total head movement.
12. Stop.
7. Time and Space Complexity
Time Complexity: O(n log n)

Sorting the requests takes O(n log n) time.

Space Complexity: O(n)

The request array requires linear space.
8. Advantages
1. Provides better fairness than SSTF.
2. Reduces the chance of starvation.
3. Handles requests in an organized manner.
4. Provides more predictable waiting time.
9. Disadvantages
1. The head may travel to the end of the disk even if no request is present there.
2. Requests near the opposite end may wait longer.
3. It may cause unnecessary head movement.
10. Conclusion
Thus, the SCAN disk scheduling algorithm was studied and implemented successfully. It services requests in one direction and reverses its direction after reaching the end of the disk.

11. Viva Questions and Answers
Q1. What is the full form of SCAN?
SCAN is not an abbreviation. It is the name of a disk scheduling algorithm.
Q2. What is the other name of SCAN?
SCAN is also called the Elevator Algorithm.
Q3. Why is it called the Elevator Algorithm?
Because the disk head moves in one direction, services requests, and then reverses its direction like an elevator.
Q4. How does SCAN work?
The disk head moves in one direction and services requests. After reaching the disk boundary, it reverses direction.
Q5. What is the main objective of SCAN?
To reduce head movement and provide fair servicing of disk requests.
Q6. What is the difference between SSTF and SCAN?
SSTF selects the nearest request, while SCAN services requests in one direction and then reverses.
Q7. Does SCAN cause starvation?
SCAN greatly reduces the possibility of starvation compared to SSTF.
Q8. What is the time complexity of SCAN?
O(n log n) when sorting is used.
Q9. What is the space complexity?
O(n).
Q10. Does SCAN always reach the end of the disk?
Yes, in the standard SCAN algorithm, the head reaches the disk boundary before reversing direction.
Q11. What is the difference between SCAN and C-SCAN?
SCAN reverses direction and services requests in both directions.

C-SCAN services requests in one direction only and then returns to the opposite end.
Q12. What is the difference between SCAN and C-LOOK?
SCAN moves to the physical disk boundary before reversing.

C-LOOK moves only as far as the last request in one direction and then jumps to the first request on the other side.
Q13. What is the total head movement in the example?
332 cylinders.
Q14. What does moving away from the spindle mean?
It means the disk head moves outward, away from the center of the disk.
Q15. What happens when the head reaches the disk boundary?
The head reverses its direction and services the remaining requests.

Important oral points:
- SCAN = Elevator Algorithm.
- Services requests in one direction.
- Reverses direction at the disk boundary.
- Better fairness than SSTF.
- Standard SCAN reaches the disk boundary before reversi
