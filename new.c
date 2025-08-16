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
	 if (choice == 1) {
            if (count < MAX_TASKS) {
                printf("Enter task: ");
                fgets(tasks[count].text, MAX_LEN, stdin);
                tasks[count].text[strcspn(tasks[count].text, "\n")] = '\0'; // remove newline
                tasks[count].done = 0;
                count++;
                printf("Task added!\n");
            } else {
                printf("Task list is full!\n");
            }
        }
	  else if (choice == 2) {
            printf("\n--- Your Tasks ---\n");
            if (count == 0) {
                printf("No tasks yet.\n");
            } else {
                for (i = 0; i < count; i++) {
                    printf("%d. [%c] %s\n", i + 1, tasks[i].done ? 'X' : ' ', tasks[i].text);
                }
            }
        }
