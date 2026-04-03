#include <stdio.h>

/**
 * Assignment 5: Preemptive Priority CPU Scheduling
 * Name: Deep Shekhar Halder
 * Roll No: UG/02/BTCSE/2023/063
 * University: Adamas University
 */

int main() {
    int n, i, time = 0, completed = 0;
    float avgTAT = 0, avgWT = 0;

    printf("Enter number of processes: ");
    scanf("%d", &n);

    int pid[n], at[n], bt[n], pr[n], rt[n], ct[n], tat[n], wt[n];

    // 1. User Input
    for (i = 0; i < n; i++) {
        printf("\nProcess %d:\n", i + 1);
        printf("Enter PID: ");
        scanf("%d", &pid[i]);
        printf("Enter Arrival Time: ");
        scanf("%d", &at[i]);
        printf("Enter Burst Time: ");
        scanf("%d", &bt[i]);
        printf("Enter Priority (Lower number = Higher Priority): ");
        scanf("%d", &pr[i]);
        
        // Initialize remaining time with burst time
        rt[i] = bt[i];
    }

    // 2. Scheduling Logic (Unit-by-Unit Time Increment)
    while (completed != n) {
        int idx = -1;
        int highest_priority = 9999;

        // Find the process with the highest priority among those that have arrived
        for (i = 0; i < n; i++) {
            if (at[i] <= time && rt[i] > 0) {
                if (pr[i] < highest_priority) {
                    highest_priority = pr[i];
                    idx = i;
                }
                // Tie-breaker: If priorities are same, pick the one that arrived first
                else if (pr[i] == highest_priority) {
                    if (at[i] < at[idx]) {
                        idx = i;
                    }
                }
            }
        }

        if (idx != -1) {
            // Execute the selected process for 1 unit of time
            rt[idx]--;
            time++;

            // If the process finishes
            if (rt[idx] == 0) {
                ct[idx] = time;
                tat[idx] = ct[idx] - at[idx];
                wt[idx] = tat[idx] - bt[idx];
                
                avgTAT += tat[idx];
                avgWT += wt[idx];
                completed++;
            }
        } else {
            // If no process is available at current time, just move the clock
            time++;
        }
    }

    // 3. Output Table
    printf("\n---------------------------------------------------------------------------\n");
    printf("PID\tAT\tBT\tPR\tCT\tTAT\tWT\n");
    printf("---------------------------------------------------------------------------\n");
    for (i = 0; i < n; i++) {
        printf("%d\t%d\t%d\t%d\t%d\t%d\t%d\n", pid[i], at[i], bt[i], pr[i], ct[i], tat[i], wt[i]);
    }
    printf("---------------------------------------------------------------------------\n");

    printf("\nAverage Turnaround Time = %.2f", avgTAT / n);
    printf("\nAverage Waiting Time = %.2f\n", avgWT / n);

    return 0;
}