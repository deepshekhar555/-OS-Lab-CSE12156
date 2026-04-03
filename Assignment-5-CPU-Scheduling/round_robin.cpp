#include <iostream>
#include <algorithm>
#include <queue>
#include <vector>

using namespace std;

/**
 * Assignment 5: Round Robin CPU Scheduling
 * Name: Deep Shekhar Halder
 * Roll No: UG/02/BTCSE/2023/063
 * University: Adamas University
 */

struct Process {
    int id, at, bt, rt, ct, tat, wt;
};

int main() {
    int n, tq;
    cout << "Enter number of processes: ";
    cin >> n;
    cout << "Enter Time Quantum: ";
    cin >> tq;

    vector<Process> p(n);
    vector<bool> visited(n, false);
    queue<int> q;

    for (int i = 0; i < n; i++) {
        p[i].id = i;
        cout << "\nProcess P" << i << ":" << endl;
        cout << "Enter Arrival Time: ";
        cin >> p[i].at;
        cout << "Enter Burst Time: ";
        cin >> p[i].bt;
        p[i].rt = p[i].bt; // Initialize remaining time
    }

    // Sort by Arrival Time initially to handle the first process
    sort(p.begin(), p.end(), [](Process a, Process b) {
        return a.at < b.at;
    });

    int currentTime = 0, completed = 0;
    
    // Start with the first process that arrives
    q.push(0);
    visited[0] = true;
    currentTime = p[0].at;

    cout << "\nGantt Chart Sequence: ";

    while (completed < n) {
        int i = q.front();
        q.pop();

        cout << "P" << p[i].id << " ";

        // Execute for Time Quantum or remaining time, whichever is smaller
        int exec = min(tq, p[i].rt);
        p[i].rt -= exec;
        currentTime += exec;

        // Check for newly arrived processes during this execution time
        for (int j = 0; j < n; j++) {
            if (!visited[j] && p[j].at <= currentTime) {
                q.push(j);
                visited[j] = true;
            }
        }

        // If current process is not finished, push it back to the end of the queue
        if (p[i].rt > 0) {
            q.push(i);
        } else {
            completed++;
            p[i].ct = currentTime;
            p[i].tat = p[i].ct - p[i].at;
            p[i].wt = p[i].tat - p[i].bt;
        }

        // If queue is empty but processes are left (CPU Idle case)
        if (q.empty() && completed < n) {
            for (int j = 0; j < n; j++) {
                if (!visited[j]) {
                    q.push(j);
                    visited[j] = true;
                    currentTime = p[j].at;
                    break;
                }
            }
        }
    }

    // Output Table
    float totalTAT = 0, totalWT = 0;
    cout << "\n\n---------------------------------------------------------------\n";
    cout << "PID\tAT\tBT\tCT\tTAT\tWT\n";
    cout << "---------------------------------------------------------------\n";
    for (int i = 0; i < n; i++) {
        cout << "P" << p[i].id << "\t" << p[i].at << "\t" << p[i].bt << "\t" 
             << p[i].ct << "\t" << p[i].tat << "\t" << p[i].wt << endl;
        totalTAT += p[i].tat;
        totalWT += p[i].wt;
    }
    cout << "---------------------------------------------------------------\n";
    printf("Average Turnaround Time: %.2f\n", totalTAT / n);
    printf("Average Waiting Time: %.2f\n", totalWT / n);

    return 0;
}