#include<bits/stdc++.h>
using namespace std;
int  merge(int a[],int s,int e){
    int mid=(s+e)/2;
    int i=s;
    int j=mid +1;
    int k=s;
    int temp[100];
    int count=0;
    while(i<=mid && j<=e){
        if(a[i]<a[j])
        {
   temp[k++]=a[i++];
    }
    else{
        temp[k++]=a[j++];
        count+=mid-i+1; // for indexing of no and find the inversion of the folowing code of system;
    }
    }
    while(i<=mid){
        temp[k++]=a[i++];
    }
    while(j<=e){
        temp[k++]=a[j++];
    }
    

for(int i=s;i<=e;i++){
        a[i]=temp[i];
    }
    return count;
}
int inversioncount(int a[],int s,int e){
    
   if(s>=e){
    return 0;
   } 

     int mid=(s+e)/2;
  int x= inversioncount(a,s,mid);
   int y=inversioncount(a,mid+1,e);
 int z=  merge(a,s,e);
 return x+y+z;
}
int main(){
    int a[100];
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
   cout<< inversioncount(a,0,n-1)<<" ";
   
}