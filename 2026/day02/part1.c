#include <stdio.h>
#include <stdlib.h>

struct Node{
    char data;
    struct Node *next;
};

int main(void) {

    // circular linked list that loops forever around roygbv
    struct Node v = {'v', NULL};
    struct Node b = {'b', &v};
    struct Node g = {'g', &b};
    struct Node y = {'y', &g};
    struct Node o = {'o', &y};
    struct Node r = {'r', &o};
    v.next = &r;

    FILE *file = fopen("2026/day02/input.txt", "r");

    if (file == NULL) {
        printf("File didn't open\n");
        return EXIT_FAILURE;
    }

    // current is the step the robot is currently on
    struct Node *current = &r;
    long long distance = 0;
    int instruction;

    // loop through every character until end of file
    while ((instruction = fgetc(file)) != EOF) {

        if (instruction == '\n' ) {
            continue;
        }
        
        do {
            // move one step in the list and increase distance traveled count
            current = current->next;
            distance++;
            // keep traveling until character matches current step
        } while (current->data != instruction);
    }

    fclose(file);

    printf("Total distance: %lld\n", distance);

    return EXIT_SUCCESS;
}