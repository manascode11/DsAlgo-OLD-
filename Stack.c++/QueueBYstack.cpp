
#include <bits/stdc++.h>

using namespace std;

class MyQueue {
  public:
    stack<int> s1, s2;

    /** Initialize your data structure here. */
    MyQueue() {
    }

    /** Push element x to the back of queue. */
    void push(int x) {
        s1.push(x);
    }

    /** Removes the element from in front of queue and returns that element. */
    int pop() {
        if(s2.empty()) {
            while(!s1.empty()) {
                s2.push(s1.top());
                s1.pop();
            }
        }
        int topElement = s2.top();
        s2.pop();
        return topElement;
    }

    /** Get the front element. */
    int top() {
        if(s2.empty()) {
            while(!s1.empty()) {
                s2.push(s1.top());
                s1.pop();
            }
        }
        return s2.top();
    }

    /** Get the number of elements in the queue. */
    int size() {
        return s1.size() + s2.size();
    }
};

int main() {
    MyQueue q;
    q.push(3);
    q.push(4);
    cout << "The element popped is " << q.pop() << endl;
    q.push(5);
    cout << "The top of the queue is " << q.top() << endl;
    cout << "The size of the queue is " << q.size() << endl;

    return 0;
}