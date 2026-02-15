//for sorting the problems of arrays of 0 and 1;
#include<bits/stdc++.h>
using namespace std;
void dnfsortalgo(int a[],int n){
    int s=0;
    int e=n-1;
    int mid=0;
    while(mid<=e){
        if(a[mid]==0){
            swap(a[mid],a[s]);
            s++;
            mid++;
        }
        if(a[mid]==1){
            mid++;
        }
        //not doing mid++ bcs the mid is now pointing at may at last index and may be there is zeros are 
        //present at next index then again loop will executed;
        if(a[mid]==2){
            swap(a[mid],a[e]);
            e--;
            // because then the value of mid reaches the  end and the end is now smaller than mid;
        }
    }

}
int main(){
    int a[]={2,1,1,1,1,0,1,1,1,0,0,2,0};
    int n=sizeof(a)/sizeof(int);
 dnfsortalgo(a,n);
 for(int i=0;i<n;i++){
    cout<<a[i]<<" ";
 }
}