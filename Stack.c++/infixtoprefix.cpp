// #include<bits/stdc++.h>

// using namespace std;

// //Function to return precedence of operators
// int prec(char c) {
//   if (c == '^')
//     return 3;
//   else if (c == '/' || c == '*')
//     return 2;
//   else if (c == '+' || c == '-')
//     return 1;
//   else
//     return -1;
// }

// // The main function to convert infix expression
// //to postfix expression
// void infixToPostfix(string s) {

//  reverse(s.begin(),s.end());
//   stack < char > st; //For stack operations, we are using C++ built in stack
//   string result;

//   for (int i = 0; i < s.length(); i++) {
//     char c = s[i];

//     // If the scanned character is
//     // an operand, add it to output string.
//     if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || (c >= '0' && c <= '9'))
//       result += c;

//     // If the scanned character is an
//     // ‘(‘, push it to the stack.
//     else if (c == '(')
//       st.push('(');

//     // If the scanned character is an ‘)’,
//     // pop and to output string from the stack
//     // until an ‘(‘ is encountered.
//     else if (c == ')') {
//       while (st.top() != '(') {
//         result += st.top();
//         st.pop();
//       }
//       st.pop();
//     }

//     //If an operator is scanned
//     else {
//       while (!st.empty() && prec(s[i]) <= prec(st.top())) {
//         result += st.top();
//         st.pop();
//       }
//       st.push(c);
//     }
//   }

//   // Pop all the remaining elements from the stack
//   while (!st.empty()) {
//     result += st.top();
  
//     st.pop();
//   }
//    reverse(result.begin(),result.end());

//   cout << "Prefix expression: " << result<< endl;
// }

// int main() {
//   string exp = "(p+q)*(m-n)";
//   cout << "Infix expression: " << exp << endl;
//   infixToPostfix(exp);
//   return 0;
// }
#include<bits/stdc++.h>

using namespace std;

// Function to return precedence of operators
int prec(char c) {
    if (c == '^')
        return 3;
    else if (c == '/' || c == '*')
        return 2;
    else if (c == '+' || c == '-')
        return 1;
    else
        return -1;
}

// The main function to convert infix expression to prefix expression
void infixToPrefix(string exp) {
    // Reverse the original expression
    reverse(exp.begin(), exp.end());

    // Swap '(' with ')' and vice versa
    for (int i = 0; i < exp.length(); i++) {
        if (exp[i] == '(')
            exp[i] = ')';
        else if (exp[i] == ')')
            exp[i] = '(';
    }

    stack<char> st; // Stack for storing operators
    string result;

    for (int i = 0; i < exp.length(); i++) {
        char c = exp[i];

        // If the scanned character is an operand, add it to the result string
        if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || (c >= '0' && c <= '9'))
            result += c;

        // If the scanned character is '(', push it to the stack
        else if (c == '(')
            st.push('(');

        // If the scanned character is ')', pop from the stack until '(' is found
        else if (c == ')') {
            while (!st.empty() && st.top() != '(') {
                result += st.top();
                st.pop();
            }
            st.pop(); // Pop '('
        }

        // If an operator is encountered
        else {
            while (!st.empty() && prec(c) <= prec(st.top())) {
                result += st.top();
                st.pop();
            }
            st.push(c);
        }
    }

    // Pop all remaining operators from the stack
    while (!st.empty()) {
        result += st.top();
        st.pop();
    }

    // Reverse the result to get the final prefix expression
    reverse(result.begin(), result.end());

    cout << "Prefix expression: " << result << endl;
}

int main() {
    string exp = "(p+q)*(m-n)";
    cout << "Infix expression: " << exp << endl;
    infixToPrefix(exp); // Convert infix to prefix
    return 0;
}