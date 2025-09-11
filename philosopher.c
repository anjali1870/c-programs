#include <stdio.h>
#define N 5

int state[N];  // 0 = thinking, 1 = eating

void eat(int i) {
    if (state[i] == 0) {
        state[i] = 1;
        printf("Philosopher %d is Eating\n", i);
    } else {
        printf("Philosopher %d is already Eating!\n", i);
    }
}

void think(int i) {
    if (state[i] == 1) {
        state[i] = 0;
        printf("Philosopher %d is Thinking\n", i);
    } else {
        printf("Philosopher %d is already Thinking!\n", i);
    }
}

int main() {
    int choice, i;

    for (i = 0; i < N; i++) state[i] = 0;  // all thinking

    while (1) {
        printf("\n1. Philosopher Eats\n2. Philosopher Thinks\n3. Exit\nEnter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter philosopher number (0-%d): ", N - 1);
                scanf("%d", &i);
                eat(i);
                break;
            case 2:
                printf("Enter philosopher number (0-%d): ", N - 1);
                scanf("%d", &i);
                think(i);
                break;
            case 3:
                return 0;
            default:
                printf("Invalid choice!\n");
        }
    }
}    
