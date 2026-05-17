/* Frame Allocation Methods Code */
#include <stdio.h>

int main() {
    int totalFrames, n, pages[10];
    int i, sum=0;

    printf("Enter total frames: ");
    scanf("%d",&totalFrames);

    printf("Enter number of processes: ");
    scanf("%d",&n);

    for(i=0;i<n;i++) {
        printf("Enter pages for process %d: ", i+1);
        scanf("%d",&pages[i]);
        sum += pages[i];
    }

    printf("\nEqual Allocation:\n");
    for(i=0;i<n;i++)
        printf("P%d -> %d frames\n", i+1, totalFrames/n);

    printf("\nProportional Allocation:\n");
    for(i=0;i<n;i++)
        printf("P%d -> %d frames\n",
               i+1,
               (pages[i]*totalFrames)/sum);

    return 0;
}