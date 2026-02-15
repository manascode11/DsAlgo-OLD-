#include<bits/stdc++.h>
using namespace std;
bool compare(int a,int b){
    return a<=b;
}
int main(){
    int a[]={1,2,5,10,20,50,100};
    int n=sizeof(a)/sizeof(int);
    int key;
    cin>>key;
    while(key>0){
    int*ans=lower_bound(a,a+n,key,compare);
    int index=ans-a-1;
    cout<<"exchange value will be = "<<a[index]<<endl;
    key=key-a[index];
    }
}