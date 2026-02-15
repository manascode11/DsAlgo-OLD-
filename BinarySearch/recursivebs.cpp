#include<iostream>
using namespace std;
int binarysearch(int a[],int low,int high,int target)
{
    
    if(low>high) return -1;
int mid=(low+high)/2;
if(a[mid]==target) return mid;
else if (target>a[mid])
binarysearch(a,mid+1,high,target);
else
binarysearch(a,low,mid-1,target);
}
int main(){
    int n,target;
    cin>>n>>target;
    int a[n];
    for(int i=0;i<n;i++){
cin>>a[i];
    }
    cout<<binarysearch(a,0,n-1,target);

}