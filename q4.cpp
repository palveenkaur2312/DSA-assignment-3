#include <iostream>
#include <cstring>
using namespace std;
#define MAX 100
char stack[MAX];
int top = -1;
 void push(char x) {
    stack[++top] = x;
}
char pop() {
  return stack[top--];
}
int precedence(char x) {
  if (x == '^') return 3;
  if (x == '*' || x == '/') return 2;
  if (x == '+' || x == '-') return 1;
 return -1;
}
void infixToPostfix(char infix[]) {
  char postfix[100];
  int k = 0;
  for (int i = 0; i < strlen(infix); i++) {
     char ch = infix[i];
     if (isalnum(ch)) {
       postfix[k++] = ch;
 }
       else if (ch == '(') {
       push(ch);
 } 
       else if (ch == ')') {
        while (top != -1 && stack[top] != '(') {
         postfix[k++] = pop();
 }
 pop(); // remove '('
 }
  else {
     while (top != -1 && precedence(stack[top]) >= precedence(ch)) {
    postfix[k++] = pop();
 }
 push(ch);
   }
 }
 while (top != -1) {
    postfix[k++] = pop();
 }
 postfix[k] = '\0';
 cout << "Postfix Expression: " << postfix << endl;
}
int main() {
   char infix[100];
   cout << "Enter Infix Expression: ";
   cin >> infix;
   infixToPostfix(infix);
   return 0;
}
