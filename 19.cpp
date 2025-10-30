#include <stdio.h>
#include <string.h>

struct {
    char fname[10];
} dir[10];

int main() {
    int n = 0, choice;
    char name[10];
    while (1) {
        printf("\n1. Create File\n2. Delete File\n3. Search File\n4. Display\n5. Exit\nEnter choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Enter file name: ");
                scanf("%s", dir[n].fname);
                n++;
                break;
            case 2:
                printf("Enter file name to delete: ");
                scanf("%s", name);
                for (int i = 0; i < n; i++) {
                    if (strcmp(dir[i].fname, name) == 0) {
                        strcpy(dir[i].fname, dir[n-1].fname);
                        n--;
                        printf("File deleted\n");
                        break;
                    }
                }
                break;
            case 3:
                printf("Enter file name to search: ");
                scanf("%s", name);
                for (int i = 0; i < n; i++)
                    if (strcmp(dir[i].fname, name) == 0)
                        printf("File found\n");
                break;
            case 4:
                printf("Files:\n");
                for (int i = 0; i < n; i++)
                    printf("%s\n", dir[i].fname);
                break;
            case 5:
                return 0;
        }
    }
}

