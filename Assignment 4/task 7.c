#include <stdio.h>


#define BUFFER_SIZE 10

static int buffer[BUFFER_SIZE];
static int head = 0;   
static int count = 0; 


void insert_sample(int value) {
    buffer[head] = value;
    head = (head + 1) % BUFFER_SIZE;

    if (count < BUFFER_SIZE) {
        count++;
    }
}


void print_samples(void) {
    if (count == 0) {
        printf("Buffer is empty.\n");
        return;
    }

    int start = (count < BUFFER_SIZE) ? 0 : head;

    printf("Samples (oldest -> newest, %d/%d): ", count, BUFFER_SIZE);
    for (int i = 0; i < count; i++) {
        int idx = (start + i) % BUFFER_SIZE;
        printf("%d ", buffer[idx]);
    }
    printf("\n");
}

int main(void) {
    int value;
    printf("Circular Data Logger (capacity: %d)\n", BUFFER_SIZE);
    printf("Enter an integer sensor reading, or 'q' to quit:\n");

    
    while (1) {
        printf("> ");
        if (scanf("%d", &value) == 1) {
            insert_sample(value);
            print_samples();
        } else {
            int ch = getchar();
            if (ch == 'q' || ch == 'Q') {
                printf("Exiting logger.\n");
                break;
            }
            while (ch != '\n' && ch != EOF) {
                ch = getchar();
            }
            printf("Invalid input. Enter a number or 'q' to quit.\n");
        }
    }

    return 0;
}