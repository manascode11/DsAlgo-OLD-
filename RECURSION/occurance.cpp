#include<bits/stdc++.h>
using namespace std;

int firstocci(int a[],int n,int i,int key){
    if(i==n)
    {
        return -1;
    }
    if(a[i]==key){
        return i;
    }
    return firstocci(a,n,i+1,key);
}
    int main(){
    int a[]={1,2,3,2,2,6,7};
    int n=sizeof(a)/sizeof(int);
    int key;
    cin>>key;

   // cout<<firstoccurance(a,n,key)<<endl;
    cout<< firstocci(a,n,0,key)<<endl;
}