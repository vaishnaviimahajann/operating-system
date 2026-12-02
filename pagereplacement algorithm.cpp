1. Optimal Page Replacement (OPT)
Advantages:
1. Gives the minimum possible number of page faults.
2. Provides the best theoretical performance.
3. Useful for comparing other page replacement algorithms.

Disadvantages:
1. Requires knowledge of future page references.
2. Cannot be implemented exactly in a real operating system.
3. Mainly used for theoretical analysis.


2. FIFO Page Replacement (First In First Out)
Advantages:
1. Simple and easy to understand.
2. Easy to implement using a queue.
3. Requires less overhead.

Disadvantages:
1. May replace a frequently used page.
2. Does not consider how often or recently a page is used.
3. May suffer from Belady’s Anomaly.


3. LRU Page Replacement (Least Recently Used)
Advantages:
1. Replaces the page that has not been used for the longest time in the past.
2. Usually performs better than FIFO.
3. Uses the idea of locality of reference.

Disadvantages:
1. Requires tracking page usage.
2. Implementation is more complex than FIFO.
3. Requires additional overhead to maintain page usage information.
