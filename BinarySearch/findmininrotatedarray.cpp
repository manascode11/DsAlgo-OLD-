#include<bits/stdc++.h>
using namespace std;
int searchelement(int a[],int n){
    int low=0;
    int  high=n-1;
    int ans=INT_MAX;
    while(low<=high){
        int mid=(low+high)/2;
        if(a[low]<=a[mid]){
            ans=min(ans,a[low]);
            low=mid+1;
        }
        else{
             high=mid-1;
            ans=min(ans,a[mid]);
            
        }
       
   

}
return ans;
}
int main(){
    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    cout<<searchelement(a,n);

}