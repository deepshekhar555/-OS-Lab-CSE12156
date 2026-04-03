#include <stdio.h>

/**
 * Assignment 5: FCFS CPU Scheduling
 * Name: Deep Shekhar Halder
 * Roll No: UG/02/BTCSE/2023/063
 * University: Adamas University
 */

int main() {
    int n, i, j, temp;
    float avgTAT = 0, avgWT = 0;

    printf("Enter number of processes: ");
    scanf("%d", &n);

    int pid[n], at[n], bt[n], ct[n], tat[n], wt[n];

    // 1. User Input for Process Details
    for (i = 0; i < n; i++) {
        printf("\nProcess %d:\n", i + 1);
        printf("Enter PID: ");
        scanf("%d", &pid[i]);
        printf("Enter Arrival Time: ");
        scanf("%d", &at[i]);
        printf("Enter Burst Time: ");
        scanf("%d", &bt[i]);
    }

    // 2. Sorting processes based on Arrival Time (Bubble Sort)
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (at[j] > at[j + 1]) {
                // Swap Arrival Time
                temp = at[j];
                at[j] = at[j + 1];
                at[j + 1] = temp;

                // Swap Burst Time
                temp = bt[j];
                bt[j] = bt[j + 1];
                bt[j + 1] = temp;

                // Swap PID
                temp = pid[j];
                pid[j] = pid[j + 1];
                pid[j + 1] = temp;
            }
        }
    }

    // 3. Calculating Completion, Turnaround, and Waiting Times
    int currentTime = 0;
    for (i = 0; i < n; i++) {
        // Handle CPU Idle time if process arrives after current time
        if (currentTime < at[i]) {
            currentTime = at[i];
        }
        
        currentTime += bt[i];
        ct[i] = currentTime;
        
        tat[i] = ct[i] - at[i];
        wt[i] = tat[i] - bt[i];

        avgTAT += tat[i];
        avgWT += wt[i];
    }

    // 4. Output Results in Table Format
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