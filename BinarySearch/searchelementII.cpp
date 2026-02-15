#include<iostream>
using namespace std;
int searchelement(int a[],int n,int target){
    int low=0;
    int  high=n-1;
    while(low<=high){
        int mid=(low+high)/2;
        if(a[mid]==target) return true;
        if(a[low]==a[mid] && a[mid]==a[high]){
            low=low+1;
            high=high-1;
            continue;
        }
       if(a[low]<=a[mid]){//for lest portion
        if(a[low]<=target && target<=a[mid]){
            high=mid-1;
        }
        else 
        low=mid+1;
       }
       else{
     if   (a[mid]<=target && target<=a[high]){
        low=mid+1;
     }
        else high=mid-1;

        
       }

        
    }
    return false;

}
int main(){
    int n,target;
    cin>>n>>target;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    bool ans =searchelement(a,n,target);
    if(ans==true){
        cout<<"true"<<" ";

    }
else{

    cout<<"false"<<" ";
}
}