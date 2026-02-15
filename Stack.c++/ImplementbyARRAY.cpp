#include<bits/stdc++.h>
using namespace std;
class Stack{
    int size;
    int *arr;
    int top;
    public:
    Stack(){
    top=-1;
    size=100;
    arr=new int[size];
    }
    void push(int s){
        top=top+1;
        arr[top]=s;

    }
    int pop(){
        int s=arr[top];
        top=top-1;
        return s;
    }
    int Top(){
        return arr[top];
    }
    int Size(){
        return top+1;
    }
};
int main(){
    Stack s;
    s.push(6);
    s.push(8);
    s.push(9);
    s.push(10);
    cout<<"Top of stack before deleting element = "<<s.Top()<<endl;
    cout<<"size of stack before deleting = "<<s.Size()<<endl;
    cout<<"the element is deleted ="<<s.pop()<<endl;

    cout<<"size after deletion ="<<s.Size()<<endl;
    cout<<"top after deletion = "<<s.Top();
    return 0;

}