Operating System – Basic Concepts for Viva
1. Introduction to OS
1. What is an Operating System?
An Operating System is system software that acts as an interface between the user and computer hardware. It manages resources such as CPU, memory, files and input/output devices. Examples are Windows, Linux, macOS and Android.
2. Functions of Operating System
The OS manages processes, memory, files and devices. It provides security and controls access to system resources. It also provides an environment for running applications.
3. Types of Operating System
The main types are Batch OS, Multiprogramming OS, Multitasking OS, Multiprocessing OS, Time-Sharing OS, Distributed OS and Real-Time OS. Each type manages system resources according to its purpose.
4. Kernel
The kernel is the core part of an Operating System. It manages CPU, memory and hardware devices. It acts as a bridge between software and hardware.
5. Shell
A shell is an interface through which users interact with the Operating System. It accepts user commands and passes them to the OS for execution. Examples include Bash and PowerShell.
6. System Calls
System calls allow application programs to request services from the Operating System. They provide access to services such as file handling, process creation and memory management.
7. Booting
Booting is the process of starting a computer and loading the Operating System into memory. During booting, the system initializes hardware and loads the kernel.
8. BIOS and UEFI
BIOS and UEFI are firmware interfaces that initialize hardware during startup. They help locate and start the bootloader, which loads the Operating System.

2. Process Management
9. Program and Process
A program is a set of instructions stored on a computer. A process is a program that is currently executing. A process has its own state, memory and resources.
10. Process Control Block (PCB)
PCB is a data structure maintained by the Operating System for each process. It stores information such as process ID, process state, CPU registers and scheduling information.
11. Process States
A process can be in New, Ready, Running, Waiting or Terminated state. These states describe the current condition of a process during execution.
12. Process State Diagram
A process moves between different states during its lifetime. For example, a ready process becomes running when the CPU is assigned to it. A running process may enter the waiting state when it needs I/O.
13. Context Switching
Context switching is the process of saving the state of one process and loading the state of another process. It allows the CPU to switch between processes. Context switching introduces overhead.
14. Process Scheduler
A process scheduler selects processes for execution. The main schedulers are long-term, short-term and medium-term schedulers. They help manage the movement of processes between different states.
15. Thread
A thread is the smallest unit of CPU execution within a process. Threads of the same process share code, data and resources. They have their own stack and registers.
16. Multithreading
Multithreading allows multiple threads to execute within a single process. It improves responsiveness and resource sharing. Threads are generally less costly to create than separate processes.
17. Inter-Process Communication (IPC)
IPC allows processes to communicate and share information with each other. Common IPC methods include shared memory and message passing.

3. CPU Scheduling Concepts
18. CPU Scheduling
CPU scheduling is the process of selecting a process from the ready queue for execution. Its goal is to improve CPU utilization and system performance.
19. Preemptive Scheduling
In preemptive scheduling, the OS can interrupt a running process and assign the CPU to another process. It improves responsiveness in interactive systems.
20. Non-Preemptive Scheduling
In non-preemptive scheduling, a process continues running until it completes or enters a waiting state. The CPU is not forcibly taken away from it.
21. Dispatcher
The dispatcher gives control of the CPU to the process selected by the scheduler. It performs context switching and switches the CPU to user mode when required.
22. CPU Scheduling Criteria
CPU scheduling is evaluated using CPU utilization, throughput, waiting time, turnaround time and response time. A good scheduling algorithm tries to maximize CPU utilization and throughput while reducing waiting and response time.

4. Process Synchronization
23. Race Condition
A race condition occurs when multiple processes or threads access shared data simultaneously and the final result depends on the order of execution. It can produce incorrect results.
24. Critical Section
A critical section is the part of a program where shared resources are accessed. Only one process should execute the critical section at a time when mutual exclusion is required.
25. Semaphore
A semaphore is a synchronization tool used to control access to shared resources. It uses wait and signal operations. Semaphores can be binary or counting.
26. Mutex
A mutex is a locking mechanism used to protect shared resources. Only one thread or process can hold the lock at a time. It helps prevent race conditions.
27. Deadlock
Deadlock is a situation in which two or more processes wait indefinitely for resources held by each other. None of the processes can continue execution.
28. Four Necessary Conditions of Deadlock
Deadlock requires four conditions: mutual exclusion, hold and wait, no preemption and circular wait. If any one of these conditions is eliminated, deadlock cannot occur.
29. Deadlock Prevention
Deadlock prevention ensures that at least one necessary condition of deadlock never occurs. It prevents deadlock before it can happen.
30. Deadlock Avoidance
Deadlock avoidance checks resource requests before granting them. It grants a request only if the system remains in a safe state.
31. Deadlock Detection
Deadlock detection allows deadlock to occur and then checks whether processes are deadlocked. The OS can recover by terminating processes or releasing resources.

5. Memory Management
32. Main Memory
Main memory, also called RAM, stores programs and data currently being used by the CPU. It is volatile memory, which means its contents are lost when power is switched off.
33. Logical and Physical Address
A logical address is generated by the CPU during program execution. A physical address is the actual location in main memory. The Memory Management Unit translates logical addresses into physical addresses.
34. Memory Management Unit (MMU)
The MMU is a hardware component that translates logical addresses into physical addresses. It also supports memory protection and address translation.
35. Contiguous Memory Allocation
In contiguous memory allocation, each process is allocated a continuous block of memory. It can be managed using First Fit, Best Fit and Worst Fit techniques.
36. Internal Fragmentation
Internal fragmentation occurs when allocated memory is larger than the memory actually required by a process. The unused space inside the allocated block is wasted.
37. External Fragmentation
External fragmentation occurs when free memory is divided into small non-contiguous blocks. The total free memory may be sufficient, but a process cannot get one large continuous block.
38. Paging
Paging is a memory management technique that divides logical memory into fixed-size pages and physical memory into fixed-size frames. Pages can be placed in different frames, so contiguous allocation is not required.
39. Page Table
A page table stores the mapping between logical pages and physical frames. It is used by the OS and MMU to translate logical addresses into physical addresses.
40. Segmentation
Segmentation divides a program into logical parts such as code, data and stack. Each segment has a variable size. It supports logical organization of a program.
41. Virtual Memory
Virtual memory allows a program to execute even when it is not completely loaded into main memory. It uses secondary storage as an extension of RAM. It allows large programs to run with limited physical memory.
42. Demand Paging
Demand paging loads a page into memory only when it is required. If the page is not present, a page fault occurs and the OS loads it from secondary storage.
43. Thrashing
Thrashing occurs when the system spends more time swapping pages than executing processes. It usually happens when processes do not have enough frames to keep their actively used pages in memory.
44. TLB (Translation Lookaside Buffer)
TLB is a small, fast memory that stores recently used page table entries. It speeds up address translation by reducing the need to access the page table repeatedly.

6. File and Device Management
45. File System
A file system is used to organize, store and retrieve files on storage devices. It manages file names, directories, permissions and storage locations.
46. File
A file is a collection of related information stored on secondary storage. It can contain text, images, programs or other data.
47. Directory
A directory organizes files and other directories. It helps users locate and manage files in a structured way.
48. Device Driver
A device driver is software that allows the Operating System to communicate with a hardware device. It provides the instructions needed to control the device.
49. Interrupt
An interrupt is a signal that requests the CPU's attention. It allows the CPU to respond to events such as keyboard input or completion of an I/O operation.
50. Spooling
Spooling stores jobs temporarily in a queue before sending them to a device. For example, print jobs are stored in a queue and processed one by one by the printer.

7. Protection and Security
51. Protection
Protection controls how processes and users access system resources. It prevents unauthorized access to memory, files and devices.
52. Security
Security protects the computer system from unauthorized access and threats. It includes authentication, access control and data protection.
53. User Mode and Kernel Mode
User mode is a restricted mode in which application programs execute. Kernel mode has privileged access to hardware and system resources. This separation improves system security and stability.
