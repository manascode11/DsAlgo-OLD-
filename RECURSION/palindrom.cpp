#include<bits/stdc++.h>
using namespace std;
bool palindromcheck(string s,int i){
    if(i>=s.length()/2){
        return true;
    }
    if(s[i]!=s[s.length()-i-1]){
        return false;
    }
    return  palindromcheck(s,i+1);
}
int main(){
    string s="manas";
 int ans=palindromcheck(s,0);
 if(ans==true){
     cout<<"palindrom"<<" ";
 }
 else{
    cout<<" not palindrom"<<" ";
 }
}