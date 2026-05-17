/* Sequential, Indexed, Linked Allocation Code */
#include <stdio.h>

int main() {
    int n, start, length, i;

    printf("Enter number of files: ");
    scanf("%d",&n);

    for(i=0;i<n;i++) {
        printf("Enter start block and length of file %d: ", i+1);
        scanf("%d%d",&start,&length);

        printf("File %d allocated blocks: ", i+1);

        for(int j=start;j<start+length;j++)
            printf("%d ", j);

        printf("\n");
    }

    return 0;
}