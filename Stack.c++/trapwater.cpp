
#include<bits/stdc++.h>
using namespace std;
int trapwater(vector<int>&a){
    int n=a.size();
    int lmax=0;
    int rmax=0;
    int total=0;
    int l=0;
    int r=n-1;
    if(n==0) return 0;
    while(l<=r){
        if(a[l]<=a[r]){
            if(lmax>a[l]){
                total=total+lmax-a[l];
            }
            else{
                lmax=a[l];
            }
                l=l+1;
            

        }
        else{
            if(rmax>a[r]){
                total=total+rmax-a[r];
            }
            else{
            rmax=a[r];
           
            }
             r=r-1;
        }
    }
    return total;
    
}
int main(){
    int n;
    cin>>n;
    vector<int>a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
   cout<< trapwater(a);
    //cout<<ans<< " ";
}