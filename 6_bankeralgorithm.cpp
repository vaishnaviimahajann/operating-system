Practical 6: Banker's Algorithm
Operating Systems · Deadlock Avoidance
1. Aim
To implement a deadlock avoidance algorithm using Banker's Algorithm.
2. Theory
Banker's Algorithm is a deadlock avoidance algorithm used in operating systems.

It checks whether allocating resources to a process will keep the system in a safe state.

Before allocating resources, the algorithm checks whether the system can complete all processes in some order without causing deadlock.

If a safe sequence exists, the system is in a safe state.

If no safe sequence exists, the system is in an unsafe state.

Banker's Algorithm is called a Banker’s Algorithm because it works like a bank that grants a loan only if it can ensure that all customers can eventually be satisfied.
3. Important Terms
1. Available
Available represents the number of currently available resources of each type.
2. Max
Max represents the maximum number of resources a process may need.
3. Allocation
Allocation represents the number of resources currently allocated to a process.
4. Need
Need represents the remaining resources required by a process to complete its execution.

Formula:
\[
Need = Max - Allocation
\]

5. Safe State
A system is in a safe state if there is at least one sequence in which all processes can complete their execution.
6. Unsafe State
A system is in an unsafe state if no safe sequence can be found.

An unsafe state does not necessarily mean that deadlock has already occurred, but it may lead to deadlock.
4. Working of Banker's Algorithm
Banker's Algorithm works in two main stages:
1. Safety Algorithm
2. Resource Request Algorithm
Safety Algorithm
The safety algorithm checks whether the system is in a safe state.

Steps:
1. Initialize Work = Available.
2. Initialize Finish = false for all processes.
3. Find a process whose Finish is false and Need is less than or equal to Work.
4. If such a process is found, assume it completes.
5. Add its allocated resources to Work.
6. Mark Finish = true.
7. Repeat until all processes finish or no suitable process is found.
8. If all processes finish, the system is safe.
9. Otherwise, the system is unsafe.
Resource Request Algorithm
When a process requests resources:
1. Check whether Request is less than or equal to Need.
2. Check whether Request is less than or equal to Available.
3. Temporarily allocate the requested resources.
4. Update Available, Allocation, and Need.
5. Run the Safety Algorithm.
6. If the system is safe, grant the request.
7. If the system is unsafe, roll back the allocation and make the process wait.
5. Example
Consider the following system:

Available resources:

A = 3, B = 3, C = 2
Process	Allocation A B C	Max A B C	Need A B C
P0	0 1 0	7 5 3	7 4 3
P1	2 0 0	3 2 2	1 2 2
P2	3 0 2	9 0 2	6 0 0
P3	2 1 1	2 2 2	0 1 1
P4	0 0 2	4 3 3	4 3 1

The system can find a safe sequence:

P1 → P3 → P4 → P0 → P2

Therefore, the system is in a safe state.
6. Advantages
1. Prevents deadlock before it occurs.
2. Checks resource allocation before granting requests.
3. Ensures the system remains in a safe state.
4. Helps in efficient resource management.
7. Disadvantages
1. Requires prior knowledge of maximum resource requirements.
2. The number of processes and resources should remain relatively stable.
3. Safety checking adds computational overhead.
4. It may reduce resource utilization because some requests are delayed.
8. Conclusion
Thus, Banker's Algorithm was studied to avoid deadlock. It checks the safety of resource allocation and grants requests only when the system remains in a safe state.

9. Viva Questions and Answers
Q1. What is Banker's Algorithm?
Banker's Algorithm is a deadlock avoidance algorithm that checks whether resource allocation keeps the system in a safe state.
Q2. Why is it called Banker's Algorithm?
It works like a banker who grants a loan only when the bank can safely satisfy all customers.
Q3. What is deadlock?
Deadlock is a condition in which processes wait indefinitely for resources held by one another.
Q4. What is deadlock avoidance?
Deadlock avoidance is a technique that checks resource allocation before granting requests to prevent the system from entering an unsafe state.
Q5. What is a safe state?
A safe state is a state in which all processes can complete their execution in some order.
Q6. What is a safe sequence?
A safe sequence is an order of processes in which each process can obtain its required resources, complete execution, and release its resources.
Q7. What is an unsafe state?
An unsafe state is a state in which no safe sequence can be found.
Q8. Does an unsafe state always mean deadlock?
No. An unsafe state may lead to deadlock, but deadlock has not necessarily occurred.
Q9. What is Available?
Available represents the number of resources currently available in the system.
Q10. What is Max?
Max represents the maximum number of resources a process may require.
Q11. What is Allocation?
Allocation represents the number of resources currently allocated to a process.
Q12. What is Need?
Need represents the remaining resources required by a process to complete its execution.

Formula:

Need = Max − Allocation
Q13. What is the purpose of the Safety Algorithm?
It checks whether the system is in a safe state.
Q14. What is the purpose of the Resource Request Algorithm?
It checks whether a resource request can be granted without making the system unsafe.
Q15. What happens if a request makes the system unsafe?
The request is not granted, and the previous resource allocation is restored.
Q16. What is the difference between deadlock prevention and deadlock avoidance?
Deadlock prevention ensures that at least one necessary condition for deadlock cannot occur.

Deadlock avoidance checks resource allocation and keeps the system in a safe state.
Q17. What is the time complexity of Banker's Algorithm?
For the standard safety algorithm, the time complexity is commonly expressed as:
\[
O(mn^2)
\]

where:
- \(n\) = number of processes
- \(m\) = number of resource types
Q18. What is the main disadvantage of Banker's Algorithm?
It requires prior knowledge of the maximum resource requirements of each process.
Q19. Can Banker's Algorithm be used for multiple resource types?
Yes. It can handle multiple resource types and multiple instances of each resource.
Q20. What is the main objective of Banker's Algorithm?
To avoid deadlock by granting resource requests only when the system remains in a safe state.
