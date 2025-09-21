#include <stdio.h>
#define Size 5

int queue[Size], front = -1, rear = -1;

int isFull(){
    return rear == Size - 1;
}

int isEmpty(){
    return front == -1 || front > rear;
}

void enqueue(int value) {
    if (isFull())
    {
         printf("OverFlow\n");
         return;
    }
    if (front == -1) front = 0;
    queue[++rear] = value;
    printf("%d enqueued succesfully\n",value);
    return;
}

int dequeue() {
    if (isEmpty()) return -1;
    return queue[front++];

}

void display() {
    if (isEmpty()) return;
    for (int i = front; i <= rear; i++) printf("%d ", queue[i]);
    printf("\n");
}
int main() {
    int x, y;
    rear=-1;
    front=-1;
    while(1) {
        printf("\nEnter your choice\n1. enqueue\n2. dequeue\n3. display\n");
        scanf("%d", &x);
        switch (x) {
            case 1:
                printf("Enter the number you want to enqueue: ");
                scanf("%d", &y);
                enqueue(y);
                break;
            case 2:
                dequeue();
                break;
            
            case 3:
                display ();
                break;
    }
}
}