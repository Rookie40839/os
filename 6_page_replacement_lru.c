#include <stdio.h>

int main() {
    int frames[10], pages[30], time[10];
    int n,f,i,j,pos,fault=0,counter=0,flag;

    printf("Enter number of pages: ");
    scanf("%d",&n);

    printf("Enter pages: ");
    for(i=0;i<n;i++)
        scanf("%d",&pages[i]);

    printf("Enter frames: ");
    scanf("%d",&f);

    for(i=0;i<f;i++)
        frames[i]=-1;

    for(i=0;i<n;i++) {
        flag=0;

        for(j=0;j<f;j++) {
            if(frames[j]==pages[i]) {
                counter++;
                time[j]=counter;
                flag=1;
                break;
            }
        }

        if(flag==0) {
            pos=0;

            for(j=1;j<f;j++)
                if(time[j]<time[pos])
                    pos=j;

            frames[pos]=pages[i];
            counter++;
            time[pos]=counter;
            fault++;
        }
    }

    printf("Page Faults = %d", fault);

    return 0;
}