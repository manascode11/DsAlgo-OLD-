#include<bits/stdc++.h>
#include<stack>
using namespace std;
bool isvalidparentheses(char *s){
    stack<char> stk;
    for(int i=0;s[i]!='\0';i++){
        char ch=s[i];
    
    if(ch =='('){
 stk.push(ch);
    }
    else if(ch==')'){
        if(stk.empty() or stk.top()!='('){
            return false;
        }
        stk.pop();
    }
    }
    return stk.empty();

}
int main(){
    char s[1000]="(()())";
if(isvalidparentheses(s)){
    cout<<"yes"<<endl;

}
else{
    cout<<"no"<<endl;
}
}