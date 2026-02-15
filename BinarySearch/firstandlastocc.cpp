#include<iostream>
using namespace std;
int firstocc(int a[],int n,int target){
    int low=0;
    int high=n-1;
    int first=-1;
    while(low<=high){
        int mid=(low+high)/2;
        if(a[mid]==target){
            first=mid;
            high=mid-1;
        }
        else if(a[mid]<target){
            low=mid+1;
        }
        else high=mid-1;
    }
    return first;

}
int lastocc(int a[],int n,int target){
    int low=0;
    int high=n-1;
    int last=-1;
    while(low<=high){
        int mid=(low+high)/2;
        if(a[mid]==target){
            last=mid;
            low=mid+1;
        }
        else if(a[mid]<target){
            low=mid+1;
        }
        else{
            high=mid-1;
        }
    }
    return last;

}
int main(){
    int n,target;
    cin>>n>>target;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    int ans1=firstocc(a,n,target);
    
    int ans2=lastocc(a,n,target);
    cout<<ans1<<" ";
cout<<ans2<<" ";
    int count=0;
if(ans1==-1){
    cout<<count<< " ";
}
else{
 count=ans2-ans1+1;
 cout<<count<<" ";
}



}