#include<bits/stdc++.h>
//#include<string>
using namespace std;
bool compare(string s,string y){
   if(s.length()==y.length()){
    return s>y;
}

return s.length()<y.length();

}
int main(){
    int n;
    cin>>n;
    string s[1000];
    cin.get();

    for(int i=0;i<n;i++){
        getline(cin,s[i]);

    }
    sort(s,s+n,compare);
    //sort dictionary wise;

    for(int i=0;i<n;i++){
        cout<<s[i]<<endl;
    }
    cout<<endl;

}