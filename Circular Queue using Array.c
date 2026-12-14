#include <stdio.h>
#define MAX 3
int q[MAX], front = -1, rear = -1;
void insert(int x) {
 if ((rear + 1) % MAX == front) {
 printf("Queue Overflow! Cannot insert %d\n", x);
 return;
 }
 if (front == -1)
 front = 0;
 rear = (rear + 1) % MAX;
 q[rear] = x;
 printf("%d inserted\n", x);
}
void delete(void) {
 if (front == -1) {
 printf("Queue is empty! Nothing to delete\n");
 return;
 }
 printf("%d deleted\n", q[front]);
 if (front == rear)
 front = rear = -1;
 else
 front = (front + 1) % MAX;
}
void display(void) {
 if (front == -1) {
 printf("Queue is empty\n");
 return;
 }
 printf("Queue: ");
 int i = front;
 while (1) {
 printf("%d ", q[i]);
 if (i == rear)
 break;
 i = (i + 1) % MAX;
 }
 printf("\n");
}
int main() {
 int ch, x;
 printf("1.Insert 2.Delete 3.Display 4.Exit\n");
 while (1) {
 printf("Enter choice: ");
 if (scanf("%d", &ch) != 1 || ch == 4)
 break;
 if (ch == 1) {
 printf("Enter element: ");
 if (scanf("%d", &x) == 1)
 insert(x);
 } else if (ch == 2)
 delete();
 else if (ch == 3)
 display();
 else
 printf("Invalid choice\n");
 }
 return 0;
}