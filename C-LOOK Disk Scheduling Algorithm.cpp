Practical 3: C-LOOK Disk Scheduling Algorithm
Circular LOOK Disk Scheduling
1. Aim
To implement the C-LOOK disk scheduling algorithm, considering the initial head position moving away from the spindle.
2. Theory
C-LOOK stands for Circular LOOK.

It is a disk scheduling algorithm in which the disk head moves in one direction and services all requests in that direction.

After reaching the last request in that direction, the head jumps to the first request at the opposite end and continues servicing requests in the same direction.

Unlike SCAN, C-LOOK does not move to the physical end of the disk if no request is present there.

It is called a circular algorithm because the head moves in one direction and then returns to the opposite side to continue.
3. Working
Given:
- Request sequence: 82, 170, 43, 140, 24, 16, 190
- Initial head position: 50
- Disk range: 0–199
- Direction: Moving towards higher cylinders
The head first services requests greater than 50 in ascending order.

After servicing the highest request, 190, the head jumps to the lowest pending request, 16.

Then it continues in the same direction.
4. Seek Sequence
50 → 82 → 140 → 170 → 190 → 16 → 24 → 43
5. Calculation of Total Head Movement
Movement	Distance
50 → 82	32
82 → 140	58
140 → 170	30
170 → 190	20
190 → 16	174
16 → 24	8
24 → 43	19
Total	341

Total Head Movement:

32 + 58 + 30 + 20 + 174 + 8 + 19

Total Head Movement = 341 cylinders

Note: The circular jump from 190 to 16 is also counted in the total head movement.
6. Algorithm
1. Start the program.
2. Enter the number of disk requests.
3. Enter the request sequence.
4. Enter the initial head position.
5. Sort the requests in ascending order.
6. Divide the requests into two parts:
   - Requests greater than the initial head position.
   - Requests less than the initial head position.
7. Service the higher requests in ascending order.
8. After servicing the highest request, jump to the lowest request.
9. Continue servicing the remaining requests in ascending order.
10. Calculate and display total head movement.
11. Stop.
7. Time and Space Complexity
Time Complexity: O(n log n)

Sorting the requests takes O(n log n) time.

Space Complexity: O(n)

The request array requires linear space.
8. Advantages
1. Provides more uniform waiting time.
2. Avoids unnecessary movement to the physical disk boundary.
3. Services requests in one direction.
4. Reduces unnecessary head movement compared to SCAN in some cases.
9. Disadvantages
1. The circular jump may cause large head movement.
2. Requests may wait until the head completes its current cycle.
3. It requires sorting the requests.
10. Conclusion
Thus, the C-LOOK disk scheduling algorithm was studied and implemented successfully. It services requests in one direction and jumps from the highest request to the lowest request without reaching the physical disk boundary.

11. Viva Questions and Answers
Q1. What is the full form of C-LOOK?
C-LOOK stands for Circular LOOK.
Q2. What is C-LOOK disk scheduling?
C-LOOK is a disk scheduling algorithm that services requests in one direction and then jumps to the opposite end to continue in the same direction.
Q3. What is the main objective of C-LOOK?
The main objective is to reduce unnecessary head movement and provide more uniform waiting time.
Q4. How does C-LOOK work?
The disk head services requests in one direction. After reaching the last request, it jumps to the first request at the opposite end and continues in the same direction.
Q5. Does C-LOOK reach the physical end of the disk?
No. It moves only up to the last request in the current direction.
Q6. What is the difference between SCAN and C-LOOK?
SCAN reaches the physical disk boundary and reverses direction.

C-LOOK reaches the last request and jumps to the first request on the opposite side.
Q7. What is the difference between LOOK and C-LOOK?
LOOK reverses direction after reaching the last request.

C-LOOK jumps to the opposite end and continues in the same direction.
Q8. What is the time complexity of C-LOOK?
O(n log n) when sorting is used.
Q9. What is the space complexity?
O(n).
Q10. What is the advantage of C-LOOK over SCAN?
C-LOOK avoids unnecessary movement to the physical disk boundary.
Q11. What is the disadvantage of C-LOOK?
The jump from the highest request to the lowest request may cause large head movement.
Q12. Does C-LOOK reverse its direction?
No. It continues servicing requests in the same direction after the circular jump.
Q13. What is the total head movement in the example?
341 cylinders.
Q14. What is the difference between SSTF and C-LOOK?
SSTF selects the nearest request from the current head position.

C-LOOK services requests in one direction and then jumps to the opposite end.
Q15. Why is C-LOOK called a circular algorithm?
Because after servicing the last request in one direction, the head jumps to the first request at the opposite end and continues in the same direction.
