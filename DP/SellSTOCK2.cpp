#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int arr[n];
   // vector<int>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
     int profit=0;
     int ans=sizeof(arr)/sizeof(int);
    for(int i=1;i<ans;i++){
        if(arr[i]>arr[i-1])
        profit=profit+(arr[i]-arr[i-1]);
    }
    cout<<profit<<" ";
  
   
    
   
}