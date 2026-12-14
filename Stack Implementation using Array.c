/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/
#include <stdio.h>
#define MAX 3
int stack[MAX], top = -1;
void push(int x) {
 if (top == MAX - 1) {
 printf("Stack Overflow! Cannot push %d\n", x);
 return;
 }
 stack[++top] = x;
 printf("%d pushed\n", x);
}
void pop(void) {
 if (top == -1) {
 printf("Stack Underflow! Stack is empty\n");
 return;
 }
 printf("%d popped\n", stack[top--]);
}
void display(void) {
 if (top == -1) {
 printf("Stack is empty\n");
 return;
 }
 printf("Stack (top to bottom): ");
 for (int i = top; i >= 0; i--)
 printf("%d ", stack[i]);
 printf("\n");
}
int main() {
 int ch, x;
 printf("1.Push 2.Pop 3.Display 4.Exit\n");
 while (1) {
 printf("Enter choice: ");
 if (scanf("%d", &ch) != 1 || ch == 4)
 break;
 if (ch == 1) {
 printf("Enter element: ");
 if (scanf("%d", &x) == 1)
 push(x);
 } else if (ch == 2)
 pop();
 else if (ch == 3)
 display();
 else
 printf("Invalid choice\n");
 }
 return 0;
}

