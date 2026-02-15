#include<bits/stdc++.h>
using namespace std;
// pattern in wave form such as big small big small in wave form;
int main(){
    // ans type=B-S-B-S-B-S;
    //B=BIG
    //S=SMALL

    int a[]={1,3,4,2,7,8};
    int n=sizeof(a)/sizeof(int);
    for (int i=0;i<n;i=i+2){
        //move the two index for higher and lower order for the wave form
        if( i!= 0 && a[i]<a[i-1]){
            swap(a[i],a[i-1]);
            //assume to make an higher element;
            // now a[i] becomes higher
    }
    if( i!=(n-1) &&a[i]<a[i+1]){
        swap(a[i],a[i+1]);
    }
/* for last index there is no higher value and not fin the last value*/

    }
    for(int i=0;i<n;i++){
        cout<<a[i]<<" ";  
    }
}
