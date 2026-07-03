#include <stdio.h>

int main()
{
    int n, i;
    int bt[20], rt[20], wt[20], tat[20];
    int tq;
    int time = 0, remain, flag = 0;
    float avg_wt = 0, avg_tat = 0;

    printf("Enter the number of processes: ");
    scanf("%d", &n);

    remain = n;

    printf("\nEnter Burst Time:\n");
    for(i = 0; i < n; i++)
    {
        printf("P%d: ", i + 1);
        scanf("%d", &bt[i]);
        rt[i] = bt[i];   // Remaining time
    }

    printf("\nEnter Time Quantum: ");
    scanf("%d", &tq);

    printf("\nProcess\tBurst Time\tWaiting Time\tTurnaround Time\n");

    for(i = 0; remain != 0; )
    {
        if(rt[i] <= tq && rt[i] > 0)
        {
            time += rt[i];
            rt[i] = 0;
            flag = 1;
        }
        else if(rt[i] > 0)
        {
            rt[i] -= tq;
            time += tq;
        }

        if(rt[i] == 0 && flag == 1)
        {
            remain--;

            tat[i] = time;
            wt[i] = tat[i] - bt[i];

            avg_wt += wt[i];
            avg_tat += tat[i];

            printf("P%d\t\t%d\t\t%d\t\t%d\n",
                   i + 1, bt[i], wt[i], tat[i]);

            flag = 0;
        }

        if(i == n - 1)
            i = 0;
        else
            i++;
    }

    printf("\nAverage Waiting Time = %.2f", avg_wt / n);
    printf("\nAverage Turnaround Time = %.2f\n", avg_tat / n);

    return 0;
}