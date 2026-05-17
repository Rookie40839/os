#include <stdio.h>

struct Process {
    int pid, bt, wt, tat;
};

void fcfs(struct Process p[], int n) {
    int i;
    p[0].wt = 0;

    for(i = 1; i < n; i++)
        p[i].wt = p[i-1].wt + p[i-1].bt;

    printf("\nFCFS Scheduling\n");
    printf("PID\tBT\tWT\tTAT\n");

    for(i = 0; i < n; i++) {
        p[i].tat = p[i].wt + p[i].bt;
        printf("%d\t%d\t%d\t%d\n", p[i].pid, p[i].bt, p[i].wt, p[i].tat);
    }
}

void sjf(struct Process p[], int n) {
    int i, j;
    struct Process temp;

    for(i = 0; i < n-1; i++) {
        for(j = i+1; j < n; j++) {
            if(p[i].bt > p[j].bt) {
                temp = p[i];
                p[i] = p[j];
                p[j] = temp;
            }
        }
    }

    p[0].wt = 0;

    for(i = 1; i < n; i++)
        p[i].wt = p[i-1].wt + p[i-1].bt;

    printf("\nSJF Scheduling\n");
    printf("PID\tBT\tWT\tTAT\n");

    for(i = 0; i < n; i++) {
        p[i].tat = p[i].wt + p[i].bt;
        printf("%d\t%d\t%d\t%d\n", p[i].pid, p[i].bt, p[i].wt, p[i].tat);
    }
}

int main() {
    int n, i;
    struct Process p[10];

    printf("Enter number of processes: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        p[i].pid = i + 1;
        printf("Enter Burst Time for P%d: ", i+1);
        scanf("%d", &p[i].bt);
    }

    fcfs(p, n);
    sjf(p, n);

    return 0;
}