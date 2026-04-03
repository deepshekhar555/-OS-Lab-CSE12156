#include <stdio.h>

/**
 * Assignment 5: Non-Preemptive SJF CPU Scheduling
 * Name: Deep Shekhar Halder
 * Roll No: UG/02/BTCSE/2023/063
 * University: Adamas University
 */

int main() {
    int n, i, j;
    float avgTAT = 0, avgWT = 0;

    printf("Enter number of processes: ");
    scanf("%d", &n);

    int pid[n], at[n], bt[n], ct[n], tat[n], wt[n], completed[n];
    
    // Initialize completion status to 0 (Not Completed)
    for (i = 0; i < n; i++) {
        completed[i] = 0;
    }

    // 1. User Input
    for (i = 0; i < n; i++) {
        printf("\nProcess %d:\n", i + 1);
        printf("Enter PID: ");
        scanf("%d", &pid[i]);
        printf("Enter Arrival Time: ");
        scanf("%d", &at[i]);
        printf("Enter Burst Time: ");
        scanf("%d", &bt[i]);
    }

    int currentTime = 0;
    int doneCount = 0;

    // 2. Scheduling Logic
    while (doneCount < n) {
        int idx = -1;
        int min_bt = 9999;

        // Find the process that has arrived and has the minimum burst time
        for (i = 0; i < n; i++) {
            if (at[i] <= currentTime && completed[i] == 0) {
                if (bt[i] < min_bt) {
                    min_bt = bt[i];
                    idx = i;
                }
                // Tie-breaker: If burst times are equal, pick the one that arrived first (FCFS)
                else if (bt[i] == min_bt) {
                    if (at[i] < at[idx]) {
                        idx = i;
                    }
                }
            }
        }

        if (idx != -1) {
            // Process found: execute it
            currentTime += bt[idx];
            ct[idx] = currentTime;
            tat[idx] = ct[idx] - at[idx];
            wt[idx] = tat[idx] - bt[idx];
            
            avgTAT += tat[idx];
            avgWT += wt[idx];
            completed[idx] = 1;
            doneCount++;
        } else {
            // No process has arrived yet, increment clock
            currentTime++;
        }
    }

    // 3. Output Table
    printf("\n---------------------------------------------------------------\n");
    printf("PID\tAT\tBT\tCT\tTAT\tWT\n");
    printf("---------------------------------------------------------------\n");
    for (i = 0; i < n; i++) {
        printf("%d\t%d\t%d\t%d\t%d\t%d\n", pid[i], at[i], bt[i], ct[i], tat[i], wt[i]);
    }
    printf("---------------------------------------------------------------\n");

    printf("\nAverage Turnaround Time = %.2f", avgTAT / n);
    printf("\nAverage Waiting Time = %.2f\n", avgWT / n);

    return 0;
}