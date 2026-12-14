#include <stdio.h>
#include <stdlib.h>
struct Node {
 int data;
 struct Node *next;
};
struct Node *head = NULL;
struct Node *newNode(int x) {
 struct Node *n = malloc(sizeof(struct Node));
 if (n == NULL) {
 printf("Memory allocation failed\n");
 exit(1);
 }
 n->data = x;
 n->next = NULL;
 return n;
}
void insertEnd(int x) {
 struct Node *n = newNode(x);
 if (head == NULL) {
 head = n;
 return;
 }
 struct Node *t = head;
 while (t->next != NULL)
 t = t->next;
 t->next = n;
}
void display(void) {
 printf("List: ");
 for (struct Node *t = head; t != NULL; t = t->next)
 printf("%d -> ", t->data);
 printf("NULL\n");
}
void create(void) {
 int n, x;
 printf("Number of nodes: ");
 if (scanf("%d", &n) != 1)
 return;
 printf("Enter %d values: ", n);
 for (int i = 0; i < n; i++)
 if (scanf("%d", &x) == 1)
 insertEnd(x);
}
void insertFirst(int x) {
 struct Node *n = newNode(x);
 n->next = head;
 head = n;
}
void insertAt(int x, int pos) {
 if (pos == 1) {
 insertFirst(x);
 return;
 }
 struct Node *t = head;
 for (int i = 1; i < pos - 1 && t != NULL; i++)
 t = t->next;
 if (pos < 1 || t == NULL) {
 printf("Invalid position\n");
 return;
 }
 struct Node *n = newNode(x);
 n->next = t->next;
 t->next = n;
}
int main() {
 int x, pos;
 create();
 display();
 printf("Value to insert at first: ");
 if (scanf("%d", &x) == 1)
 insertFirst(x);
 display();
 printf("Value and position: ");
 if (scanf("%d %d", &x, &pos) == 2)
 insertAt(x, pos);
 display();
 printf("Value to insert at end: ");
 if (scanf("%d", &x) == 1)
 insertEnd(x);
 display();
 return 0;
}