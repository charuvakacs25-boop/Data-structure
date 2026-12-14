#include <stdio.h>
#include <stdlib.h>
struct Node {
 int data;
 struct Node *prev, *next;
};
struct Node *head = NULL;
struct Node *newNode(int x) {
 struct Node *n = malloc(sizeof(struct Node));
 if (n == NULL) {
 printf("Memory allocation failed\n");
 exit(1);
 }
 n->data = x;
 n->prev = n->next = NULL;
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
 n->prev = t;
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
void insertLeft(int target, int x) {
 if (head == NULL) {
 printf("List is empty\n");
 return;
 }
 struct Node *t = head;
 while (t != NULL && t->data != target)
 t = t->next;
 if (t == NULL) {
 printf("Target node %d not found\n", target);
 return;
 }
 struct Node *n = newNode(x);
 n->next = t;
 n->prev = t->prev;
 if (t->prev != NULL)
 t->prev->next = n;
 else
 head = n;
 t->prev = n;
 printf("%d inserted to the left of %d\n", x, target);
}
void deleteValue(int val) {
 if (head == NULL) {
 printf("List is empty\n");
 return;
 }
 struct Node *t = head;
 while (t != NULL && t->data != val)
 t = t->next;
 if (t == NULL) {
 printf("Value %d not found\n", val);
 return;
 }
 if (t->prev != NULL)
 t->prev->next = t->next;
 else
 head = t->next;
 if (t->next != NULL)
 t->next->prev = t->prev;
 printf("%d deleted\n", t->data);
 free(t);
}
void display(void) {
 printf("List: NULL <-> ");
 for (struct Node *t = head; t != NULL; t = t->next)
 printf("%d <-> ", t->data);
 printf("NULL\n");
}
int main() {
 int ch, x, target;
 create();
 display();
 printf("1.Insert Left 2.Delete Value 3.Display 4.Exit\n");
 while (1) {
 printf("Enter choice: ");
 if (scanf("%d", &ch) != 1 || ch == 4)
 break;
 if (ch == 1) {
 printf("Enter target node value and new value: ");
 if (scanf("%d %d", &target, &x) == 2)
 insertLeft(target, x);
 } else if (ch == 2) {
 printf("Enter value to delete: ");
 if (scanf("%d", &x) == 1)
 deleteValue(x);
 } else if (ch == 3)
 display();
 else
 printf("Invalid choice\n");
 }
 return 0;
}