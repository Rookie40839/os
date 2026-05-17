/* Paging Technique Code */
#include <stdio.h>

int main() {
    int ms, ps, np, offset;

    printf("Enter Memory Size: ");
    scanf("%d", &ms);

    printf("Enter Page Size: ");
    scanf("%d", &ps);

    np = ms / ps;

    printf("Number of pages = %d\n", np);

    printf("Enter logical address: ");
    scanf("%d", &offset);

    printf("Page Number = %d\n", offset / ps);
    printf("Offset = %d\n", offset % ps);

    return 0;
}