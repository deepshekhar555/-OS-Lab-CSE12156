# Assignment 6: Synchronization

## Question 1: Producer-Consumer Problem
**Question:** Solve the classical process sync dilemma, the Producer-Consumer problem, utilizing Java Multithreading where both use shared memory. Implemented `wait()` and `notifyAll()`.
- **Code:** [`ProducerConsumer.java`](./ProducerConsumer.java)
- **Sample Output Limit:**
  ```text
  Producer produced-0
  Consumer consumed-0
  Producer produced-1
  Consumer consumed-1
  Producer produced-2
  ...
  ```

## Question 2: Process Records Bash Array
**Question:** Given processes running different memory times, build a bash script that pushes these records onto Arrays to algorithmically uncover the simplest lowest execution time.
- **Code:** [`Process_Records.sh`](./Process_Records.sh)
- **Output Validation:**
  ```bash
  $ ./Process_Records.sh
  Process Records:
  P1: 12 ms
  P2: 4 ms
  P3: 8 ms
  P4: 15 ms
  P5: 3 ms

  Process with lowest execution time is P5 takes 3 ms.
  ```
