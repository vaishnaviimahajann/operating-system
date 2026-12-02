Practical 4: Producer–Consumer Problem
1. Aim
To write an application to demonstrate the Producer–Consumer problem using counting semaphores and a mutex.
2. Theory
The Producer–Consumer problem is a synchronization problem in operating systems.

In this problem, two processes share a common buffer:
- Producer: Produces data and places it into the buffer.
- Consumer: Removes data from the buffer and consumes it.
The buffer has a limited capacity.

The producer must wait if the buffer is full, and the consumer must wait if the buffer is empty.

To manage synchronization, we use semaphores and a mutex.
Counting Semaphores
Counting semaphores are used to keep track of the number of available buffer spaces and filled buffer spaces.

We use:
- empty – counts the empty buffer slots.
- full – counts the filled buffer slots.
Mutex
A mutex is used to provide mutual exclusion.

It ensures that only one process accesses the shared buffer at a time.
3. Working
Suppose the buffer has 5 slots.

Initially:
- Empty slots = 5
- Filled slots = 0
- Mutex = 1
When the producer produces an item:
1. It checks whether an empty slot is available.
2. It locks the mutex.
3. It adds the item to the buffer.
4. It unlocks the mutex.
5. It increases the count of filled slots.
When the consumer consumes an item:
1. It checks whether a filled slot is available.
2. It locks the mutex.
3. It removes an item from the buffer.
4. It unlocks the mutex.
5. It increases the count of empty slots.
4. Algorithm
Producer Algorithm
1. Start.
2. Wait for an empty slot.
3. Lock the mutex.
4. Produce an item and insert it into the buffer.
5. Unlock the mutex.
6. Signal the full semaphore.
7. Repeat.
Consumer Algorithm
1. Start.
2. Wait for a filled slot.
3. Lock the mutex.
4. Remove an item from the buffer.
5. Unlock the mutex.
6. Signal the empty semaphore.
7. Repeat.
5. Advantages
1. Prevents buffer overflow.
2. Prevents buffer underflow.
3. Provides proper synchronization.
4. Prevents simultaneous access to the shared buffer.
6. Conclusion
Thus, the Producer–Consumer problem was studied using counting semaphores and a mutex to synchronize the producer and consumer processes.

7. Viva Questions and Answers
Q1. What is the Producer–Consumer problem?
It is a synchronization problem in which a producer adds items to a shared buffer and a consumer removes items from it.
Q2. What is a producer?
A producer is a process that creates data and places it into the buffer.
Q3. What is a consumer?
A consumer is a process that removes data from the buffer and consumes it.
Q4. What is a buffer?
A buffer is a temporary storage area used to hold data between processes.
Q5. What is a semaphore?
A semaphore is a synchronization variable used to control access to shared resources.
Q6. What is a counting semaphore?
A counting semaphore can have multiple integer values and is used to count available resources.
Q7. What is a mutex?
A mutex is a locking mechanism that allows only one process or thread to access a critical section at a time.
Q8. Why do we use a mutex?
We use a mutex to prevent multiple processes from accessing the shared buffer simultaneously.
Q9. What is the purpose of the empty semaphore?
It keeps track of the number of empty buffer slots.
Q10. What is the purpose of the full semaphore?
It keeps track of the number of filled buffer slots.
Q11. What happens when the buffer is full?
The producer waits until the consumer removes an item.
Q12. What happens when the buffer is empty?
The consumer waits until the producer adds an item.
Q13. What is a critical section?
A critical section is a part of a program that accesses shared resources.
Q14. What is mutual exclusion?
Mutual exclusion ensures that only one process accesses a shared resource at a time.
Q15. What is buffer overflow?
Buffer overflow occurs when an attempt is made to insert an item into a full buffer.
Q16. What is buffer underflow?
Buffer underflow occurs when an attempt is made to remove an item from an empty buffer.
Q17. What is the initial value of the empty semaphore?
It is equal to the buffer capacity.
Q18. What is the initial value of the full semaphore?
It is 0 because the buffer is initially empty.
Q19. What is the initial value of the mutex?
It is 1, meaning the critical section is initially available.
Q20. What is the difference between a semaphore and a mutex?
A semaphore is used for synchronization and resource counting. A mutex is used for mutual exclusion.
