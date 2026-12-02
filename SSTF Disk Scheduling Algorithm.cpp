Practical 1: SSTF Disk Scheduling Algorithm
1. Aim
To implement the SSTF (Shortest Seek Time First) disk scheduling algorithm, considering the initial head position moving away from the spindle.
2. Theory
SSTF stands for Shortest Seek Time First.

It is a disk scheduling algorithm that selects the disk request closest to the current head position.

The main objective of SSTF is to reduce the total head movement and average seek time.

In SSTF, the disk head moves to the nearest pending request. After servicing that request, the algorithm again selects the nearest request from the new head position.

SSTF is a greedy algorithm because it selects the nearest request at every step.
3. Algorithm
1. Start the program.
2. Enter the number of disk requests.
3. Enter the disk request sequence.
4. Enter the initial head position.
5. Mark all requests as unvisited.
6. Find the request nearest to the current head position.
7. Calculate the head movement.
8. Add the movement to the total head movement.
9. Mark the selected request as visited.
10. Update the current head position.
11. Repeat until all requests are serviced.
12. Display the seek sequence and total head movement.
13. Stop the program.
4. Example
Given:
- Request sequence: 82, 170, 43, 140, 24
- Initial head position: 50
The disk head selects the nearest request at every step.
Seek Sequence
50 → 43 → 24 → 82 → 140 → 170
5. Calculation of Total Head Movement
Head Movement	Distance
50 → 43	7
43 → 24	19
24 → 82	58
82 → 140	58
140 → 170	30
Total	172

Total Head Movement = 7 + 19 + 58 + 58 + 30

Total Head Movement = 172 cylinders
6. Time and Space Complexity
Time Complexity
O(n²)

The algorithm checks all unvisited requests for every request.
Space Complexity
O(n)

The request array and visited array require linear space.
7. Advantages
1. Reduces total head movement in many cases.
2. Provides better average seek time than FCFS in many cases.
3. Simple to understand and implement.
4. Uses a greedy approach.
8. Disadvantages
1. May cause starvation.
2. Requests far from the current head may wait for a long time.
3. Does not always provide the minimum possible total head movement.
9. Conclusion
Thus, the SSTF disk scheduling algorithm was studied and implemented successfully. It selects the nearest disk request from the current head position and helps reduce total head movement.

10. Viva Questions and Answers
Q1. What is the full form of SSTF?
SSTF stands for Shortest Seek Time First.
Q2. What is disk scheduling?
Disk scheduling is the method of deciding the order in which disk I/O requests are serviced.
Q3. What is the main objective of SSTF?
The main objective is to reduce total head movement and average seek time.
Q4. How does SSTF select a request?
It selects the request closest to the current head position.
Q5. What is seek time?
Seek time is the time required for the disk head to move from one track to another.
Q6. What is head movement?
Head movement is the distance travelled by the disk head between requests.
Q7. What is starvation?
Starvation occurs when a request waits for a very long time because other requests keep getting selected.
Q8. Is SSTF a greedy algorithm?
Yes. It selects the nearest request at every step.
Q9. What is the time complexity of SSTF?
O(n²) for the simple array implementation.
Q10. What is the space complexity?
O(n).
Q11. What are the advantages of SSTF?
It reduces head movement and improves average seek time in many cases.
Q12. What are the disadvantages of SSTF?
It may cause starvation and does not guarantee minimum total head movement.
Q13. What is the difference between FCFS and SSTF?
FCFS services requests in arrival order, while SSTF services the nearest request first.
Q14. What happens if two requests have the same distance?
Either request can be selected. The result depends on the tie-breaking rule.
Q15. Does SSTF always give minimum head movement?
No. SSTF makes a locally optimal choice but does not guarantee a globally minimum total movement.
Q16. What does moving away from the spindle mean?
It means moving outward from the center of the disk.
Q17. What is the total head movement in the example?
172 cylinders.
Q18. Why do we use a visited array?
The visited array keeps track of requests that have already been serviced.
Q19. What is the purpose of the absolute function?
It calculates the absolute difference between the current head position and the request.
Q20. What is the difference between SSTF and SCAN?
SSTF selects the nearest request, while SCAN moves in one direction and then reverses.
