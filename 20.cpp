#include <stdio.h>
#include <string.h>

struct {
    char dname[10];
    char fname[10][10];
    int fcount;
} dir[10];

int main() {
    int dcount = 0, choice;
    char dname[10], fname[10];
    while (1) {
        printf("\n1. Create Directory\n2. Create File\n3. Display\n4. Exit\nEnter choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Enter directory name: ");
                scanf("%s", dir[dcount].dname);
                dir[dcount].fcount = 0;
                dcount++;
                break;
            case 2:
                printf("Enter directory name: ");
                scanf("%s", dname);
                for (int i = 0; i < dcount; i++) {
                    if (strcmp(dname, dir[i].dname) == 0) {
                        printf("Enter file name: ");
                        scanf("%s", dir[i].fname[dir[i].fcount]);
                        dir[i].fcount++;
                        break;
                    }
                }
                break;
            case 3:
                for (int i = 0; i < dcount; i++) {
                    printf("\nDirectory: %s\n", dir[i].dname);
                    for (int j = 0; j < dir[i].fcount; j++)
                        printf("  %s\n", dir[i].fname[j]);
                }
                break;
            case 4:
                return 0;
        }
    }
}

