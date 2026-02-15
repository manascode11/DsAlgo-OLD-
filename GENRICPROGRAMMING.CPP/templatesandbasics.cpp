#include<iostream>
#include<cstring>
using namespace std;
template<typename T>
//generic programming example of linear search 
int search(T a[],int n,T key){
    for(int i=0;i<n;i++){
        if(a[i]==key){
            return i;
        }
    }
    return n;
}
int main(){
    int a[]={1,2,3,4,5,6};
    int n=sizeof(a)/sizeof(int);
    int key=4;
//    cout<<search(a,n,key)<<" ";
   float b[]={1.2,2.3,4.5,7.8};
  // int n=sizeof(b)/sizeof(float);
   float k=7.8;
   cout<<search(b,3,k)<<endl;
}