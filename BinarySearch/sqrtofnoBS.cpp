#include<iostream>
using namespace std;
int root(int n){
    int low=0;
    int high=n;
    int ans=0;
    while(low<=high){
        int mid=(low+high)/2;
        if((mid*mid)<=n){
             //return mid;
        ans=mid;
        low=mid+1;
        }
        else{
            high=mid-1;
        }
        
    }
    return ans;
}
int main(){
    int n;
    cin>>n;
   // int a[n];
   
    cout<<root(n);
}