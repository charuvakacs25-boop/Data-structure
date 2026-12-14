#include <stdio.h>
#include <ctype.h>
char stack[100];
int top = -1;
void push(char c) { stack[++top] = c; }
char pop(void) { return stack[top--]; }
int precedence(char op) {
 if (op == '*' || op == '/') return 2;
 if (op == '+' || op == '-') return 1;
 return 0; /* for '(' */
}
void infixToPostfix(const char *infix, char *postfix) {
 int j = 0;
 for (int i = 0; infix[i] != '\0'; i++) {
 char c = infix[i];
 if (isalnum((unsigned char)c))
 postfix[j++] = c;
 else if (c == '(')
 push(c);
 else if (c == ')') {
 while (top != -1 && stack[top] != '(')
 postfix[j++] = pop();
 if (top != -1)
 pop(); /* discard '(' */
 } else {
 while (top != -1 && precedence(stack[top]) >= precedence(c))
 postfix[j++] = pop();
 push(c);
 }
 }
 while (top != -1)
 postfix[j++] = pop();
 postfix[j] = '\0';
}
int main() {
 char infix[100], postfix[100];
 printf("Enter infix expression: ");
 if (scanf("%99s", infix) != 1)
 return 1;
 infixToPostfix(infix, postfix);
 printf("Postfix expression: %s\n", postfix);
 return 0;
}

