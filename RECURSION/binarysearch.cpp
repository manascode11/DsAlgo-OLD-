#include<bits/stdc++.h>
using namespace std;
int binarysearch(int a[],int s,int e,int key){
    if(s>e){
        return -1;
    }
    int mid=(s+e)/2;
    if(a[mid]==key){
        return mid;

    }
    else if(a[mid]<key){//key is less than mid;
        binarysearch(a,mid+1,e,key);
    }
    else{ //mid is greater than key;
        return binarysearch(a,s,mid-1,key);
    }
}
int main(){
    int a[]={1,4,7,8,11,12};
    int n=sizeof(a)/sizeof(int);
    int key=11;
    int ans=binarysearch(a,0,n-1,key);
    cout<<ans<<" ";
}
