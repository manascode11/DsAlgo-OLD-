#include<bits/stdc++.h>
using namespace std;
void transfer(stack<int>&s1,stack<int>&s2,int n){
    for(int i=0;i<n;i++){
        s2.push(s1.top());
        s1.pop();

    }

}
void reversestack(stack<int> &s1){
    stack<int>s2;
    int n=s1.size();
    for(int i=0;i<n;i++){
        // pick the number and insert it at bottom;
        int x=s1.top();
        s1.pop();
        //transfer n-1-i elements to stack s1 to s2;
        transfer(s1,s2,n-1-i);
        //insert the element x in s1;
        s1.push(x);
        // transfer n-1-i elements back to s2 to s1;
        transfer(s2,s1,n-1-i);
    }
}
int main(){
    stack<int>s;
    s.push(1);
    s.push(2);
    s.push(3);
    s.push(4);
    reversestack(s);
    while(!s.empty()){
        cout<<s.top()<<" ";
        s.pop();
        
    }
}