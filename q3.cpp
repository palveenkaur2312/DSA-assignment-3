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
 if (top == -1) return '\0'; // underflow
 return stack[top--];
}
bool isBalanced(char exp[]) {
 for (int i = 0; i < strlen(exp); i++) {
 char ch = exp[i];
 if (ch == '(' || ch == '{' || ch == '[') {
 push(ch);
 }
 else if (ch == ')' || ch == '}' || ch == ']') {
    if (top == -1) return false; // stack empty ? not balanced
 char popped = pop();
 if ((ch == ')' && popped != '(') ||
 (ch == '}' && popped != '{') ||
 (ch == ']' && popped != '[')) {
 return false;
    }
  }
 }
 return (top == -1);
 }
int main() {
  char exp[100];
  cout << "Enter an expression: ";
  cin >> exp;
 if (isBalanced(exp)) {
   cout << "Expression is Balanced!" << endl;
 } else {
 cout << "Expression is Not Balanced!" << endl;
 }
 return 0;
}
