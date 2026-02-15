#include<bits/stdc++.h>
#include<algorithm>
using namespace std;
int main(){
    int n;
    cin>>n;

    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    int key;
    cin>>key;
    
    
 int *ans=find(a,a+n,key);
    int index=ans-a;
    // subtracting the index to give index of variable;
    
    if(index==n){
        cout<<-1<<endl;
    }
    else{
        cout<<index<<endl;
    }


}