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
void deleteFirst(void) {
 if (head == NULL) {
 printf("List is empty! Nothing to delete\n");
 return;
 }
 struct Node *temp = head;
 printf("%d deleted from first\n", temp->data);
 head = head->next;
 free(temp);
}
void deleteLast(void) {
 if (head == NULL) {
 printf("List is empty! Nothing to delete\n");
 return;
 }
 if (head->next == NULL) {
 printf("%d deleted from end\n", head->data);
 free(head);
 head = NULL;
 return;
 }
 struct Node *t = head;
 while (t->next->next != NULL)
 t = t->next;
 printf("%d deleted from end\n", t->next->data);
 free(t->next);
 t->next = NULL;
}
void deleteSpecified(int val) {
 if (head == NULL) {
 printf("List is empty! Nothing to delete\n");
 return;
 }
 if (head->data == val) {
 deleteFirst();
 return;
 }
 struct Node *t = head;
 while (t->next != NULL && t->next->data != val)
 t = t->next;
 if (t->next == NULL) {
 printf("Element %d not found\n", val);
 return;
 }
 struct Node *temp = t->next;
 t->next = temp->next;
 printf("%d deleted\n", temp->data);
 free(temp);
}
void display(void) {
 printf("List: ");
 for (struct Node *t = head; t != NULL; t = t->next)
 printf("%d -> ", t->data);
 printf("NULL\n");
}
int main() {
 int ch, val;
 create();
 display();
 printf("1.Delete First 2.Delete Specified 3.Delete Last 4.Display 5.Exit\n");
 while (1) {
 printf("Enter choice: ");
 if (scanf("%d", &ch) != 1 || ch == 5)
 break;
 if (ch == 1)
 deleteFirst();
 else if (ch == 2) {
 printf("Enter element to delete: ");
 if (scanf("%d", &val) == 1)
 deleteSpecified(val);
 } else if (ch == 3)
 deleteLast();
 else if (ch == 4)
 display();
 else
 printf("Invalid choice\n");
 }
 return 0;
}