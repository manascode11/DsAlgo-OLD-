#include<bits/stdc++.h>
using namespace std;
void ans(int n,int a[],int target){
    int count =0;
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            for(int k=j+1;k<n;k++){
            if(a[i]+a[j]+a[k]==target){
                count++;
                 cout<< a[i] << ", " << a[j] << " and " << a[k] <<endl;
        }
    }
        }
    }   
cout<<endl;
}
int main(){
    int n;
    cout<<"enter the value of n=";
    cin>>n;
    int a[n];
    
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    sort(a,a+n);

    int target;
    cout<<"enter the value of target=";
    cin>>target;
    ans(n,a,target);
    cout<<endl;
}