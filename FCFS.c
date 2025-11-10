#include<stdio.h>
int main()
{
    int n;
    printf("Krishika FCFS");
    printf("\nEnter no. of process:");
    scanf("%d",&n);
    int pid[n],at[n],bt[n],ct[n],tat[n],wt[n];
    float totalTat=0,totalWt=0;

    for(int i=0;i<n;i++)
    {
        printf("\nProcess p%d:",i+1);
        pid[i]=i+1;
        printf("\nEnter Arrival Time:");
        scanf("%d",&at[i]);
        printf("Enter Burst Time:");
        scanf("%d",&bt[i]);
    }
        ct[0]=at[0]+bt[0];
        tat[0]=ct[0]-at[0];
        wt[0]=tat[0]-bt[0];
        totalTat+=tat[0];
        totalWt+=wt[0];

    for(int i=1;i<n;i++)
    {
        if(ct[i-1]<at[i])
        {
            ct[i]=at[i]+bt[i];
        }else
        {
            ct[i]=ct[i-1]+bt[i];
        }
        tat[i]=ct[i]-at[i];
        wt[i]=tat[i]-bt[i];
        totalTat+=tat[i];
        totalWt+=wt[i];
    }

    printf("\tProcess\tAT\tBT\tCT\tTAT\tWT");
    for (int j=0;j<n;j++)
    {
        printf("\n\tp%d\t%d\t%d\t%d\t%d\t%d",pid[j],at[j],bt[j],ct[j],tat[j],wt[j]);
    }

    printf("\nAverage Turnaround Time = %.2f", totalTat / n);
    printf("\nAverage Waiting Time = %.2f\n", totalWt / n);

    return 0;
}