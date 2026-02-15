#include<bits/stdc++.h>
using namespace std;
int searchelement(int a[],int n){
    int low=0;
    int  high=n-1;
    int ans=INT_MAX;
    int index=-1;
    while(low<=high){
        int mid=(low+high)/2;
        if(a[low]<=a[high]){
           if(a[low]<ans)
           index=low;
           ans=a[low];
           break;
        }
        if(a[low]<=a[mid]){
            if(a[low]<ans){
                index=low;
                ans=a[low];
            }
            low=mid+1;
        }
        else{
             high=mid-1;
           if(a[mid]<ans)
            index=mid;    
            ans=a[mid];
        }
}
return index;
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