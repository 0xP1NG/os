#include <stdio.h>

int main() {
    int n;
    printf("Krishika priority");
    printf("\nEnter number of processes: ");
    scanf("%d", &n);

    int pid[n], at[n], bt[n], pr[n], ct[n], tat[n], wt[n], done[n];
    float totalTat = 0, totalWt = 0;

    for (int i = 0; i < n; i++) {
        pid[i] = i + 1;
        printf("\nProcess p%d:\n", pid[i]);
        printf("Enter Arrival Time: ");
        scanf("%d", &at[i]);
        printf("Enter Burst Time: ");
        scanf("%d", &bt[i]);
        printf("Enter Priority (lower number = higher priority): ");
        scanf("%d", &pr[i]);
        done[i] = 0;
    }

    int time = 0, completed = 0;

    while (completed < n) {
        int idx = -1, bestPr = 999999;

        for (int i = 0; i < n; i++) {
            if (!done[i] && at[i] <= time && pr[i] < bestPr) {
                bestPr = pr[i];
                idx = i;
            }
        }

        if (idx == -1) {
            time++; 
        } else {
            time += bt[idx];      
            ct[idx] = time;
            tat[idx] = ct[idx] - at[idx];
            wt[idx] = tat[idx] - bt[idx];
            totalTat += tat[idx];
            totalWt += wt[idx];
            done[idx] = 1;
            completed++;
        }
    }

    printf("\n\tProcess\tAT\tBT\tPR\tCT\tTAT\tWT");
    for (int i = 0; i < n; i++) {
        printf("\n\tp%d\t%d\t%d\t%d\t%d\t%d\t%d",
               pid[i], at[i], bt[i], pr[i], ct[i], tat[i], wt[i]);
    }

    printf("\nAverage Turnaround Time = %.2f", totalTat / n);
    printf("\nAverage Waiting Time = %.2f\n", totalWt / n);

    return 0;
}
