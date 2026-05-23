#include <stdio.h>
#define MAX 5

int queue[MAX];
int front = -1, rear = -1;

int isEmpty() {
    return (front == -1 && rear == -1);
}

int isFull() {
    return ((rear + 1) % MAX == front);
}

void enqueue(int value) {
    if (isFull()) {
        printf("Queue is full! Cannot enqueue.\n");
        return;
    }
    if (isEmpty()) {
        front = rear = 0;
    } else {
        rear = (rear + 1) % MAX;
    }
    queue[rear] = value;
}

int dequeue() {
    if (isEmpty()) {
        printf("Queue is empty! Cannot dequeue.\n");
        return -1;
    }
    int dequeuedValue = queue[front];
    if (front == rear) {
        front = rear = -1;
    } else {
        front = (front + 1) % MAX;
    }
    return dequeuedValue;
}

int peek() {
    if (isEmpty()) {
        printf("Queue is empty! Cannot peek.\n");
        return -1;
    }
    return queue[front];
}

void display() {
    if (isEmpty()) {
        printf("Queue is empty!\n");
        return;
    }
    printf("Queue Contents:\n");
    int i = front;
    while (i != rear) {
        printf("|%d|\n", queue[i]);
        i = (i + 1) % MAX;
    }
    printf("|%d|\n", queue[rear]);
}

int main() {
    int data;
    char choice;
    printf("\n\n----------------------------------QUEUE IMPLEMENTATION----------------------------------\n\n");
    
    while(1) {
        printf("\t\t\tEnqueue(e)\tDequeue(d)\tPeek(p)\tDisplay(s)\tClose(c)\n\n");
        printf(">>>");
        fflush(stdout);
        scanf(" %c", &choice);
        switch(choice) {
            case 'e':
                printf("Enter data: ");
                fflush(stdout);
                scanf("%d", &data);
                enqueue(data);
                display();
                break;
            case 'd':
                printf("%d Dequeued\n", dequeue());
                display();
                break;
            case 'p':
                printf("Front element: %d\n", peek());
                break;
            case 's':
                display();
                break;
            case 'c':
                printf("Closing...\n");
                return 0;
            default:
                printf("Invalid choice. Try again...\n");
        }
    }
    return 0;
}
