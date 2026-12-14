#include <stdio.h>
#include <stdlib.h>
struct Node {
 int data;
 struct Node *left, *right;
};
struct Node *newNode(int x) {
 struct Node *n = malloc(sizeof(struct Node));
 if (n == NULL) {
 printf("Memory allocation failed\n");
 exit(1);
 }
 n->data = x;
 n->left = n->right = NULL;
 return n;
}
struct Node *insert(struct Node *root, int x) {
 if (root == NULL)
 return newNode(x);
 if (x < root->data)
 root->left = insert(root->left, x);
 else if (x > root->data)
 root->right = insert(root->right, x);
 return root;
}
void inorder(struct Node *root) {
 if (root != NULL) {
 inorder(root->left);
 printf("%d ", root->data);
 inorder(root->right);
 }
}
void preorder(struct Node *root) {
 if (root != NULL) {
 printf("%d ", root->data);
 preorder(root->left);
 preorder(root->right);
 }
}
void postorder(struct Node *root) {
 if (root != NULL) {
 postorder(root->left);
 postorder(root->right);
 printf("%d ", root->data);
 }
}
int main() {
 struct Node *root = NULL;
 int ch, n, x;
 printf("1.Construct BST 2.Inorder 3.Preorder 4.Postorder 5.Exit\n");
 while (1) {
 printf("Enter choice: ");
 if (scanf("%d", &ch) != 1 || ch == 5)
 break;
 if (ch == 1) {
 printf("Enter number of elements: ");
 if (scanf("%d", &n) == 1) {
 printf("Enter %d elements: ", n);
 for (int i = 0; i < n; i++) {
 if (scanf("%d", &x) == 1)
 root = insert(root, x);
 }
 }
 } else if (ch == 2) {
 printf("Inorder: ");
 inorder(root);
 printf("\n");
 } else if (ch == 3) {
 printf("Preorder: ");
 preorder(root);
 printf("\n");
 } else if (ch == 4) {
 printf("Postorder: ");
 postorder(root);
 printf("\n");
 } else
 printf("Invalid choice\n");
 }
 return 0;
}