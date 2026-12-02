Practical 5: Reader–Writer Problem with Reader Priority
Operating Systems · Process Synchronization
1. Aim
To implement an application to demonstrate the Reader–Writer problem with reader priority.
2. Theory
The Reader–Writer problem is a synchronization problem in operating systems in which multiple processes access a shared resource.

There are two types of processes:
- Reader: Reads data from the shared resource.
- Writer: Modifies or writes data to the shared resource.
The main objective is to allow multiple readers to read simultaneously while ensuring that a writer gets exclusive access to the shared resource.

In the reader-priority approach, readers are given preference over writers.

This means that if readers are accessing the resource, other readers can also enter, but a writer must wait until all readers finish reading.
3. Working
The Reader–Writer problem uses:
- readcount – stores the number of readers currently reading.
- mutex – protects the readcount variable.
- wrt – controls access to the shared resource by writers and readers.
Reader Process
1. Start reading.
2. Lock the mutex.
3. Increase the reader count.
4. If it is the first reader, lock the writer semaphore.
5. Unlock the mutex.
6. Read the shared resource.
7. Lock the mutex.
8. Decrease the reader count.
9. If it is the last reader, unlock the writer semaphore.
10. Unlock the mutex.
11. Stop reading.
Writer Process
1. Start writing.
2. Lock the writer semaphore.
3. Write or modify the shared resource.
4. Unlock the writer semaphore.
5. Stop writing.
4. Algorithm
Reader Algorithm
1. Start.
2. Acquire the mutex.
3. Increment the reader count.
4. If the reader count is 1, acquire the writer semaphore.
5. Release the mutex.
6. Perform the reading operation.
7. Acquire the mutex.
8. Decrement the reader count.
9. If the reader count becomes 0, release the writer semaphore.
10. Release the mutex.
11. Stop.
Writer Algorithm
1. Start.
2. Acquire the writer semaphore.
3. Perform the writing operation.
4. Release the writer semaphore.
5. Stop.
5. Advantages
1. Multiple readers can read simultaneously.
2. Improves reading performance.
3. Prevents readers and writers from accessing the resource improperly at the same time.
4. Provides efficient access when reading operations are frequent.
6. Disadvantages
1. Writers may suffer from starvation.
2. Continuous arrival of readers may delay writers.
3. Synchronization is required to maintain data consistency.
7. Conclusion
Thus, the Reader–Writer problem with reader priority was studied and implemented using synchronization mechanisms. It allows multiple readers to access the shared resource simultaneously while ensuring exclusive access for writers.

8. Viva Questions and Answers
Q1. What is the Reader–Writer problem?
It is a synchronization problem in which multiple readers and writers access a shared resource.
Q2. What is a reader?
A reader is a process that reads data from a shared resource without modifying it.
Q3. What is a writer?
A writer is a process that modifies or updates data in a shared resource.
Q4. What is reader priority?
Reader priority means readers are given preference over writers.
Q5. Can multiple readers read simultaneously?
Yes. Multiple readers can access the shared resource at the same time.
Q6. Can a reader and writer access the resource simultaneously?
No. A writer requires exclusive access to the shared resource.
Q7. What is readcount?
Readcount is a variable that stores the number of readers currently accessing the shared resource.
Q8. What is the purpose of mutex?
Mutex protects the readcount variable from simultaneous modification.
Q9. What is the purpose of wrt?
The wrt semaphore controls access to the shared resource and ensures that writers get exclusive access.
Q10. What happens when the first reader enters?
The first reader locks the writer semaphore to prevent writers from accessing the resource.
Q11. What happens when the last reader exits?
The last reader releases the writer semaphore so that a writer can access the resource.
Q12. What is starvation in the Reader–Writer problem?
Starvation occurs when a process waits for a very long time because other processes keep getting access.
Q13. Which process may suffer starvation in reader priority?
The writer may suffer starvation.
Q14. Why can a writer suffer starvation?
Because new readers may continue entering while the writer is waiting.
Q15. What is the difference between reader priority and writer priority?
In reader priority, readers are given preference.

In writer priority, waiting writers are given preference over newly arriving readers.
Q16. What is the critical section?
The critical section is the part of the program where a shared resource is accessed.
Q17. What is mutual exclusion?
Mutual exclusion ensures that only one process accesses a protected resource at a time.
Q18. What is the difference between reading and writing?
Reading does not modify the data, while writing modifies or updates the data.
Q19. What is the main objective of the Reader–Writer problem?
To allow efficient access to shared data while maintaining data consistency.
Q20. What is the time complexity?
The synchronization operations take constant time, O(1), per reader or writer entry/exit, excluding the actual reading or writing operation.
