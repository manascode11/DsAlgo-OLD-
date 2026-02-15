#include<bits/stdc++.h>
#include<stack>
using namespace std;
bool isvalidparentheses(string s){

stack<char>st;
for(int i=0;i<s.length();i++){
    if(s[i]=='(' || s[i]=='[' || s[i]=='{')
    st.push(s[i]);
    else{
        if(st.size()==0) return false;
        char ch=st.top();
        st.pop();
        if((s[i]==')' and ch=='(') or (s[i]==']' and ch=='[') and s[i]=='}' or ch=='{')
        return true;
        else return false;
    }
    
}
return st.empty();
}

int main(){
    string s="()[{}()]";
if(isvalidparentheses(s)){
    cout<<"yes"<<endl;

}
else{
    cout<<"no"<<endl;
}
}