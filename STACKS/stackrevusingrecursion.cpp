#include<bits/stdc++.h>
using namespace std;
void insertatbottom(stack<int>&s,int x){
    if(s.empty()){
        s.push(x);
        return ;
    }
    int data =s.top();
    s.pop();
    insertatbottom(s,x);
    s.push(data);
}
void reversstack(stack<int> &s){
    if(s.empty()){
        return;
    }
    int x=s.top();
    s.pop();
    reversstack(s);
    insertatbottom(s,x);
}
int main(){
    stack<int>s;
    s.push(1);
    s.push(2);
    s.push(3);
    s.push(4);
    s.push(5);
reversstack(s);
while(!s.empty()){
    cout<<s.top()<<" ";
    s.pop();

}

}