#include<iostream>
using namespace std;
int main(){
    int arr[10];
    int n;
    cin>>n;
    for(int i=0;i<=n-1;i++){
        cin>>arr[i];
    }
    cout<<endl;
    for(int i=0;i<=n-1;i++){
        cout<<arr[i];
    }
    cout<<endl;
}