#include<bits/stdc++.h>
using namespace std;
int main(){
    //static allocation;
    int b[10];
    cout<<sizeof(b)<<" ";//size of bytes taken by;
    cout<<endl;
    //dynamic allocation;
    int n;
    cin>>n;
    int *a=new int[n];
        cout<<sizeof(a)<<" ";// address of first variable;
    cout<<endl;
    for(int  i=0;i<n;i++){
        cin>>a[i];
        cout<<a[i]<<" ";
    }


delete[] a;
}