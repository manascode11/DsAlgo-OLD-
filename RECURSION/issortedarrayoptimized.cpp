#include<bits/stdc++.h>
using namespace std;
bool isarraysorted(int a[],int n,int i){
    if(i==n-1){
        return true;
    }
    bool issmallersorted=isarraysorted(a,n,i+1);
    if(issmallersorted && a[i]<a[i+1]){
        return true;
    }
    else{
        return false;
    }
}
int main(){

    int a[]={1,4,2,6,7,9};
    int n=sizeof(a)/sizeof(int);
  if(  isarraysorted(a,n,0)==true){
      cout<<"true"<<endl;
   }
    else{
       cout<<"false"<<endl;
   }

}