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

