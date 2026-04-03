# Assignment 5: CPU Scheduling

## Question 1: First-Come First-Served
**Question:** Write a C program to implement the First-Come First-Served (FCFS) process scheduling algorithm. Ensure you sort tasks by Arrival Time (AT).
- **Code:** [`fcfs_scheduling.c`](./fcfs_scheduling.c)

## Question 2: Shortest Job First
**Question:** Write a C program to implement the Shortest Job First (SJF) logic (Non-Preemptive).
- **Code:** [`sjf_non_preemptive.c`](./sjf_non_preemptive.c)

## Question 3: Priority Scheduling (Non-Preemptive)
**Question:** Write a C program evaluating processes based on assigned priority without preempting runtime.
- **Code:** [`priority_non_pre.c`](./priority_non_pre.c)

## Question 4: Priority Scheduling (Preemptive)
**Question:** Write a C program evaluating processes based on Priority, allowing preemption for higher priority (lowest priority numeric) jobs.
- **Code:** [`priority_preemptive.c`](./priority_preemptive.c)

## Question 5: Round Robin
**Question:** Implement the Round Robin execution flow using C++ Standard Template Library (`std::queue`).
- **Code:** [`round_robin.cpp`](./round_robin.cpp)

### Core Computation Focus:
Each scheduling algorithm outputs:
- Completion Time (CT)
- Turnaround Time (TAT) = CT - AT
- Waiting Time (WT) = TAT - BT
- Average Turnaround Time
- Average Waiting Time
