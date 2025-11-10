#include <stdio.h>

int main()
{
    int n, tq;
    printf("Krishika RR");
    printf("\nEnter number of processes: ");
    scanf("%d", &n);

    int pid[n], at[n], bt[n], rt[n], ct[n], tat[n], wt[n]; 
    float totalTat = 0, totalWt = 0;

    for (int i = 0; i < n; i++) {
        pid[i] = i + 1;
        printf("\nProcess p%d:\n", pid[i]);
        printf("Enter Arrival Time: ");
        scanf("%d", &at[i]);
        printf("Enter Burst Time: ");
        scanf("%d", &bt[i]);
        rt[i] = bt[i]; 
    }

    printf("\nEnter Time Quantum: ");
    scanf("%d", &tq);

    int time = 0, done = 0;

    while (done < n) {
        for (int i = 0; i < n; i++) {
            if (rt[i] > 0 && at[i] <= time) {
                if (rt[i] > tq) {
                    time += tq;
                    rt[i] -= tq;
                } else {
                    time += rt[i];
                    ct[i] = time;
                    tat[i] = ct[i] - at[i];
                    wt[i] = tat[i] - bt[i];
                    totalTat += tat[i];
                    totalWt += wt[i];
                    rt[i] = 0;
                    done++;
                }
            }
        }
    }

    printf("\n\tProcess\tAT\tBT\tCT\tTAT\tWT");
    for (int i = 0; i < n; i++) {
        printf("\n\tp%d\t%d\t%d\t%d\t%d\t%d",
               pid[i], at[i], bt[i], ct[i], tat[i], wt[i]);
    }

    printf("\nAverage Turnaround Time = %.2f", totalTat / n);
    printf("\nAverage Waiting Time = %.2f\n", totalWt / n);

    return 0;
}
