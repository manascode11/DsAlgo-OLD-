#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    string s[100];
    cin.get();

    for(int i=0;i<n;i++){
        getline(cin,s[i]);

    }
    sort(s,s+n);
    //sort dictionary wise;

    for(int i=0;i<n;i++){
        cout<<s[i]<<endl;
    }
    cout<<endl;

}