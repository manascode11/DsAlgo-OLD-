#include<bits/stdc++.h>
using namespace std;
bool compare(string s,string y){
    return s>y;
}
int main(){
    int n;
    cin>>n;
    string s[100];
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