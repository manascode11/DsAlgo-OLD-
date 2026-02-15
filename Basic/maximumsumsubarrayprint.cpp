#include<bits/stdc++.h>
using namespace std;
void generatesubarray(int a[],int n){
    for(int i=0;i<n;i++){
        for(int j=i;j<n;j++){
            for(int k=i;k<=j;k++){
                cout<<a[k];
            }
              cout<<endl;
        }
    }
  
}
void maximumsumsubarray(int a[],int n){
   int maxsum=INT_MIN;
   int wi,wj;
    for(int i=0;i<n;i++){
        for(int j=i;j<n;j++){
             int sum=0;
            for(int k=i;k<=j;k++){
                sum=sum+a[k];
               
            }
            if(maxsum<sum){
                maxsum=sum;
                wi=i;
                wj=j;
            }
            
              
        }
    }
    cout<<"maximum subarray"<<endl;
    for(int i=wi;i<=wj;i++){
        cout<<a[i];
    }
    cout<<endl;
    cout<<"maximum sum array "<<maxsum<<endl;
  
}
int main(){
    int a[]={1,2,3,4,5,};
    int n=sizeof(a)/sizeof(int );
    generatesubarray(a,n);
    maximumsumsubarray(a,n);

}