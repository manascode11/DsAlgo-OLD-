#include<bits/stdc++.h>
using namespace std;
int lastocc(int a[],int n,int i,int key){
    if(i==n){
        return -1;
    }
    if(a[i]==key){
        int biggerindex=lastocc(a,n,i+1,key);
        if(biggerindex!=-1){
            return biggerindex;
        }
        else{
            return i;
        }
    }
    int ans=lastocc(a,n,i+1,key);
    return ans;
}
int main(){
    int a[]={1,2,3,4,2,1,4};
    int n=sizeof(a)/sizeof(int);
    int key;
    cin>>key;
    cout<<lastocc(a,n,0,key)<<endl;


}