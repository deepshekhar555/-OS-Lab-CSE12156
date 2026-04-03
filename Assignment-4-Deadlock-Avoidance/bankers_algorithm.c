#include <stdio.h>

/**
 * Assignment 4: Banker's Algorithm (Deadlock Avoidance)
 * Name: Deep Shekhar Halder
 * Roll No: UG/02/BTCSE/2023/063
 * University: Adamas University
 */

int main() {
    int n, m, i, j, k;

    // 1. Get System Dimensions
    printf("Enter the number of processes: ");
    scanf("%d", &n);
    printf("Enter the number of resources: ");
    scanf("%d", &m);

    int alloc[n][m], max[n][m], need[n][m], avail[m];
    int finish[n], safeSeq[n], ind = 0;

    // Initialize finish array to 0 (False)
    for (i = 0; i < n; i++) {
        finish[i] = 0;
    }

    // 2. User Input for Allocation Matrix
    printf("\nEnter the Allocation Matrix:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < m; j++) {
            scanf("%d", &alloc[i][j]);
        }
    }

    // 3. User Input for Max Matrix
    printf("\nEnter the Max Matrix:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < m; j++) {
            scanf("%d", &max[i][j]);
        }
    }

    // 4. User Input for Available Resources
    printf("\nEnter the Available Resources:\n");
    for (i = 0; i < m; i++) {
        scanf("%d", &avail[i]);
    }

    // 5. Calculate the Need Matrix
    // Formula: Need = Max - Allocation
    for (i = 0; i < n; i++) {
        for (j = 0; j < m; j++) {
            need[i][j] = max[i][j] - alloc[i][j];
        }
    }

    // 6. Safety Algorithm Logic
    for (k = 0; k < n; k++) {
        for (i = 0; i < n; i++) {
            if (finish[i] == 0) {
                int flag = 0;
                for (j = 0; j < m; j++) {
                    if (need[i][j] > avail[j]) {
                        flag = 1; // Cannot fulfill needs
                        break;
                    }
                }

                if (flag == 0) {
                    safeSeq[ind++] = i;
                    for (int y = 0; y < m; y++) {
                        avail[y] += alloc[i][y];
                    }
                    finish[i] = 1;
                }
            }
        }
    }

    // 7. Output Results
    printf("\n--- Result ---");
    int count = 0;
    for(i = 0; i < n; i++) {
        if(finish[i] == 1) count++;
    }

    if (count == n) {
        printf("\nThe system is in a SAFE STATE.");
        printf("\nSafe Sequence: ");
        for (i = 0; i < n - 1; i++) {
            printf("P%d -> ", safeSeq[i]);
        }
        printf("P%d\n", safeSeq[n - 1]);
    } else {
        printf("\nThe system is NOT in a safe state (Deadlock Possible).\n");
    }

    return 0;
}