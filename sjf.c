#include <stdio.h>
#include <stdbool.h>

int main() {
    int n;
    printf("Krishika SJF\n");
    printf("Enter the number of processes: ");
    scanf("%d", &n);

    int pid[n], at[n], bt[n], ct[n], tat[n], wt[n];
    bool is_visited[n];

    for (int i = 0; i < n; i++) {
        pid[i] = i + 1;
        printf("\n--- Process P%d ---\n", i + 1);
        printf("Arrival Time: ");
        scanf("%d", &at[i]);
        printf("Burst Time: ");
        scanf("%d", &bt[i]);
        is_visited[i] = false;
    }

    int completed = 0, time = 0;
    float totalTat = 0, totalWt = 0;

    while (completed < n) {
        int idx = -1;
        int min_bt = 1e9;

        for (int i = 0; i < n; i++) {
            if (at[i] <= time && !is_visited[i]) {
                if (bt[i] < min_bt) {
                    min_bt = bt[i];
                    idx = i;
                }
            }
        }

        if (idx != -1) {
            time += bt[idx];
            ct[idx] = time;
            tat[idx] = ct[idx] - at[idx];
            wt[idx] = tat[idx] - bt[idx];
            totalTat += tat[idx];
            totalWt += wt[idx];
            is_visited[idx] = true;
            completed++;
        } else {
            time++;  
        }
    }

    printf("\nProcess\tAT\tBT\tCT\tTAT\tWT\n");
    for (int i = 0; i < n; i++) {
        printf("P%d\t%d\t%d\t%d\t%d\t%d\n", pid[i], at[i], bt[i], ct[i], tat[i], wt[i]);
    }

    printf("\nAverage Turnaround Time: %.2f\n", totalTat / n);
    printf("Average Waiting Time: %.2f\n", totalWt / n);

    return 0;
}
