#include <stdio.h>
#include <stdlib.h>

int main() {
    int req[100], visited[100] = {0};
    int n, head, i, j;
    int seek = 0;

    printf("Enter number of requests: ");
    scanf("%d", &n);

    printf("Enter request queue: ");
    for(i = 0; i < n; i++)
        scanf("%d", &req[i]);

    printf("Enter initial head position: ");
    scanf("%d", &head);

    printf("\nSeek Sequence: %d ", head);

    for(i = 0; i < n; i++) {
        int min = 9999;
        int index = -1;

        for(j = 0; j < n; j++) {
            if(!visited[j]) {
                int dist = abs(req[j] - head);

                if(dist < min) {
                    min = dist;
                    index = j;
                }
            }
        }

        visited[index] = 1;
        seek += min;
        head = req[index];

        printf("-> %d ", head);
    }

    printf("\nTotal Seek Time = %d\n", seek);

    return 0;
}