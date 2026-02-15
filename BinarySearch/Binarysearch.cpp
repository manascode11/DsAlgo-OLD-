#include<iostream>
using namespace std;
int binarysearch(int a[],int n,int target){
int low=0;
int high=n-1;
while(low<=high){
    int mid=(low+high)/2;
    if(a[mid]==target) return mid;
    else if(target>a[mid]){
        low=mid+1;
    }
    else{
        high=mid-1;
    }
}
return -1;
    
}
int main(){
    int n,target;
    cin>>n>>target;
    int a[n];
    for(int i=0;i<n;i++){
cin>>a[i];
    }
    cout<<binarysearch(a,n,target);

}