 #include<bits/stdc++.h>
 using namespace std;
 int merge(int a[],int b[],int c[],int s,int e){
    int mid=(s+e)/2;
    int i=s;
    int j=mid+1;
    int k=s;
    while(i<=mid and j<=e){
        if(b[i]<=c[j]){
            a[k++]=b[i++];
        }
        else{
            a[k++]=c[j++];
        }
    }
 ////   while(i<=mid){
  //      a[k++]=b[i++];
  //  }
    //while(j<=e){
      //  a[k++]=c[j++];
   // }
while(i<=mid){
        a[k++]=b[i++];
    }
    while(j<=e){
        a[k++]=c[j++];
    }
    

 }
 void mergesort(int a[],int s,int e){
    if(s>=e){
        return;
    }
    int b[100],c[100];
    int mid=(s+e)/2;
    for(int i=s;i<=mid;i++){
        b[i]=a[i];
    }
    for(int i=mid+1;i<=e;i++){
        c[i]=a[i];
    }
    mergesort(b,s,mid);
    mergesort(c,mid+1,e);
    merge(a,b,c,s,e);
 }
 int main(){
    int a[]={4,5,2,4,3,0,1};
    int n=sizeof(a)/sizeof(int);
    mergesort(a,0,n-1);
    for(int i=0;i<n;i++){
        cout<<a[i]<<" ";
    }
 }