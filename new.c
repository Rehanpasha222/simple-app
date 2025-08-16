#include <stdio.h>
#include <string.h>
#define MAX_TASKS 50
#define MAX_LEN 100
struct Task {
    char text[MAX_LEN];
    int done;
};
int main() {
    struct Task tasks[MAX_TASKS];
    int choice, count = 0, i;
 while (1) {
        printf("\n====== To-Do List App ======\n");
        printf("1. Add Task\n");
        printf("2. View Tasks\n");
        printf("3. Mark Task as Done\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        getchar();
