#include<bits/stdc++.h>
using namespace std;
int main(){
string s="i am learning c++";
string word="c++";
cout<<s.find(word)<<endl;
//gives the index of word present at//
int index=s.find(word);
s.erase(index,word.length()-1);
cout<<s<<endl;
}