
#include <iostream>
#include <cstring>
using namespace std;
int main() {
  char str[100], stack[100];
  int top = -1;
  cout << "Enter the String: ";
  cin >> str;
  int len = strlen(str);
for (int i = 0; i < len; i++) {
   stack[++top] = str[i];
}
cout << "Reversed String: ";
while (top != -1) {
   cout << stack[top--];
}
cout << endl;
return 0;
}
