
#include <bits/stdc++.h>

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

// Function to convert postfix expression to infix expression
void postfixtoinfix(string exp) {
    stack<string> st; // Stack for storing operators and operands
    string result;

    for(int i = 0; i < exp.length(); i++) {
        char c = exp[i];

        // If the scanned character is an operand, add it to the stack
        if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || (c >= '0' && c <= '9')) {
            st.push(string(1, c));
        }
        // If the scanned character is an operator
        else {
            string t1 = st.top();
            st.pop();
            string t2 = st.top();
            st.pop();
            result = '(' + t2 + c + t1 + ')';
            st.push(result);
        }
    }

    cout << "Infix expression: " << st.top() << endl;
}

int main() {
    string exp = "AB-DE+F*/";
    cout << "Postfix expression: " << exp << endl;
    postfixtoinfix(exp); // Convert postfix to infix
    return 0;
}