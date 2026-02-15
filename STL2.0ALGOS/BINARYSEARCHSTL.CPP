#include<bits/stdc++.h>
#include<algorithm>
using namespace std;
int main(){
    int a[]={9,8,4,2,6,7};
    int n=sizeof(a)/sizeof(int);
    sort(a,a+n);
    int key;
    cin>>key;

    bool present=binary_search(a,a+n,key);
    if(present==true){
        cout<<"key is present"<<endl;
    }
    else{
        cout<<"key is not present"<<endl;
    }

    
}