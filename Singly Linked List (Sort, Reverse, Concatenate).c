#include <stdio.h>
#include <stdlib.h>
struct Node {
 int data;
 struct Node *next;
};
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
struct Node *insertEnd(struct Node *head, int x) {
 struct Node *n = newNode(x);
 if (head == NULL)
 return n;
 struct Node *t = head;
 while (t->next != NULL)
 t = t->next;
 t->next = n;
 return head;
}
struct Node *create(void) {
 struct Node *head = NULL;
 int n, x;
 printf("Number of nodes: ");
 if (scanf("%d", &n) != 1)
 return NULL;
 printf("Enter %d values: ", n);
 for (int i = 0; i < n; i++)
 if (scanf("%d", &x) == 1)
 head = insertEnd(head, x);
 return head;
}
void display(struct Node *head) {
 printf("List: ");
 for (struct Node *t = head; t != NULL; t = t->next)
 printf("%d -> ", t->data);
 printf("NULL\n");
}
void sortList(struct Node *head) {
 if (head == NULL) return;
 for (struct Node *i = head; i->next != NULL; i = i->next) {
 for (struct Node *j = i->next; j != NULL; j = j->next) {
 if (i->data > j->data) {
 int temp = i->data;
 i->data = j->data;
 j->data = temp;
 }
 }
 }
}
struct Node *reverseList(struct Node *head) {
 struct Node *prev = NULL, *curr = head, *next = NULL;
 while (curr != NULL) {
 next = curr->next;
 curr->next = prev;
 prev = curr;
 curr = next;
 }
 return prev;
}
struct Node *concatenate(struct Node *head1, struct Node *head2) {
 if (head1 == NULL) return head2;
 struct Node *t = head1;
 while (t->next != NULL)
 t = t->next;
 t->next = head2;
 return head1;
}
int main() {
 struct Node *list1 = NULL, *list2 = NULL;
 printf("--- Create List 1 ---\n");
 list1 = create();
 display(list1);
 sortList(list1);
 printf("After Sorting List 1:\n");
 display(list1);
 list1 = reverseList(list1);
 printf("After Reversing List 1:\n");
 display(list1);
 printf("--- Create List 2 ---\n");
 list2 = create();
 display(list2);
 list1 = concatenate(list1, list2);
 printf("After Concatenating List 1 and List 2:\n");
 display(list1);
 return 0;
}