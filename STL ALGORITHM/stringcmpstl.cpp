#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
   //getline(cin,s);
   //cplusplusreference
   string s1="hello";
   string s2="hello";
   if(s1<s2){
    cout<<"s1 is smaller than s2"<<endl;
   }
   else{
    cout<<"s2 is smaller then s1"<<endl;
    // hello comes ahead of world in dictionary
   //so hello is taken ahead;
   }
   cout<<s1.compare(s2)<<endl;
}
