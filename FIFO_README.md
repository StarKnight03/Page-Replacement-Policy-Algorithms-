# FIFO Page Replacement Algorithm in C

## Overview

This project implements the First In First Out (FIFO) Page Replacement Algorithm using the C programming language.

FIFO is one of the simplest page replacement algorithms used in Operating Systems. When a page fault occurs and all memory frames are occupied, the page that entered memory first is removed and replaced with the new page.

---

## Features

- Accepts user-defined page reference string
- Accepts user-defined number of frames
- Displays frame contents after each page reference
- Identifies page hits and page faults
- Calculates total page faults

---

## Algorithm

1. Initialize all frames as empty (-1).
2. Read the page reference string.
3. For each page:
   - Check whether the page already exists in memory.
   - If present:
     - Page Hit
   - Otherwise:
     - Replace the oldest page using FIFO policy.
     - Increment page fault count.
4. Display frame contents after every page reference.
5. Display total page faults.

---

## Input

### Example

```text
Enter number of pages: 7

Enter number of frames: 3

Enter page reference string:
7 0 1 2 0 3 0
```

---

## Sample Output

```text
Page    Frames

7       7 - -       Fault
0       7 0 -       Fault
1       7 0 1       Fault
2       2 0 1       Fault
0       2 0 1       HIT
3       2 3 1       Fault
0       2 3 0       Fault

Total Page Faults: 6
```

---

## Concepts Used

- Page Replacement Algorithms
- Virtual Memory Management
- Arrays
- Circular Queue Logic
- Operating Systems

---

## Time Complexity

For every page reference, all frames may need to be searched.

```text
O(n × f)
```

where:

- n = Number of page references
- f = Number of frames

---

## Space Complexity

```text
O(f)
```

where:

- f = Number of memory frames

---

## Advantages of FIFO

- Simple to understand
- Easy to implement
- Low overhead

---

## Disadvantages of FIFO

- May suffer from Belady's Anomaly
- Does not consider page usage frequency or recency

---

## Author

Priyanshu

B.Tech Computer Science and Engineering
