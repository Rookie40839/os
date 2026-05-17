/* Priority and Round Robin Scheduling Code */
#include <stdio.h>

struct Process {
    int pid, bt, pr, wt, tat, rt;
};

void priorityScheduling(struct Process p[], int n) {
    int i, j;
    struct Process temp;

    for(i = 0; i < n-1; i++) {
        for(j = i+1; j < n; j++) {
            if(p[i].pr > p[j].pr) {
                temp = p[i];
                p[i] = p[j];
                p[j] = temp;
            }
        }
    }

    p[0].wt = 0;

    for(i = 1; i < n; i++)
        p[i].wt = p[i-1].wt + p[i-1].bt;

    printf("\nPriority Scheduling\n");
    printf("PID\tBT\tPR\tWT\tTAT\n");

    for(i = 0; i < n; i++) {
        p[i].tat = p[i].wt + p[i].bt;
        printf("%d\t%d\t%d\t%d\t%d\n",
               p[i].pid, p[i].bt, p[i].pr,
               p[i].wt, p[i].tat);
    }
}

void roundRobin(struct Process p[], int n, int tq) {
    int time = 0, remain = n, i;

    for(i = 0; i < n; i++)
        p[i].rt = p[i].bt;

    while(remain != 0) {
        for(i = 0; i < n; i++) {
            if(p[i].rt > 0) {
                if(p[i].rt <= tq) {
                    time += p[i].rt;
                    p[i].rt = 0;
                    p[i].tat = time;
                    p[i].wt = p[i].tat - p[i].bt;
                    remain--;
                } else {
                    p[i].rt -= tq;
                    time += tq;
                }
            }
        }
    }

    printf("\nRound Robin Scheduling\n");
    printf("PID\tBT\tWT\tTAT\n");

    for(i = 0; i < n; i++) {
        printf("%d\t%d\t%d\t%d\n",
               p[i].pid, p[i].bt,
               p[i].wt, p[i].tat);
    }
}

int main() {
    int n, i, tq;
    struct Process p[10];

    printf("Enter number of processes: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        p[i].pid = i + 1;
        printf("Enter Burst Time and Priority for P%d: ", i+1);
        scanf("%d%d", &p[i].bt, &p[i].pr);
    }

    priorityScheduling(p, n);

    printf("Enter Time Quantum: ");
    scanf("%d", &tq);

    roundRobin(p, n, tq);

    return 0;
}