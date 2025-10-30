#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, head, direction, total = 0, disk_size;
    printf("Enter number of requests: ");
    scanf("%d", &n);
    int req[n];
    printf("Enter request sequence: ");
    for (int i = 0; i < n; i++)
        scanf("%d", &req[i]);
    printf("Enter initial head position: ");
    scanf("%d", &head);
    printf("Enter total disk size: ");
    scanf("%d", &disk_size);
    printf("Enter direction (1 for high, 0 for low): ");
    scanf("%d", &direction);

    req[n] = head;
    n++;
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (req[i] > req[j]) {
                int temp = req[i];
                req[i] = req[j];
                req[j] = temp;
            }

    int pos;
    for (int i = 0; i < n; i++)
        if (req[i] == head) pos = i;

    if (direction) {
        for (int i = pos; i < n - 1; i++)
            total += abs(req[i+1] - req[i]);
        total += abs((disk_size - 1) - req[n-1]);
        total += abs((disk_size - 1) - req[0]);
        for (int i = 0; i < pos; i++)
            total += abs(req[i+1] - req[i]);
    } else {
        for (int i = pos; i > 0; i--)
            total += abs(req[i] - req[i-1]);
        total += abs(req[0] - 0);
        total += abs(req[n-1] - 0);
        for (int i = pos + 1; i < n - 1; i++)
            total += abs(req[i+1] - req[i]);
    }

    printf("Total head movement = %d\n", total);
    return 0;
}

