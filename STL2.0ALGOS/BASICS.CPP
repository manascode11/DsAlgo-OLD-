#include<bits/stdc++.h>
#include<algorithm>
using namespace std;
int main(){
    int a[]={2,4,5,7,9};
    int n=sizeof(a)/sizeof(int);
    int key;
    cin>>key;
    int *ans=find(a,a+n,key);
    int index=ans-a;
    // subtracting the index to give index of variable;
    
    if(index==n){
        cout<<"key is not found"<<endl;
    }
    else{
        cout<<"key is present at ="<<index<<endl;
    }


}