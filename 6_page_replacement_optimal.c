#include <stdio.h>

int main() {
    int frames[10], pages[30];
    int n,f,i,j,k,pos,fault=0,far,found;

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
        found=0;

        for(j=0;j<f;j++)
            if(frames[j]==pages[i])
                found=1;

        if(!found) {
            pos=-1;
            far=i+1;

            for(j=0;j<f;j++) {
                int next=-1;

                for(k=i+1;k<n;k++) {
                    if(frames[j]==pages[k]) {
                        next=k;
                        break;
                    }
                }

                if(next==-1) {
                    pos=j;
                    break;
                }

                if(next>far) {
                    far=next;
                    pos=j;
                }
            }

            if(pos==-1)
                pos=0;

            frames[pos]=pages[i];
            fault++;
        }
    }

    printf("Page Faults = %d", fault);

    return 0;
}