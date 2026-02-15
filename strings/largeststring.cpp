#include<bits/stdc++.h>
using namespace std;
void copy(char largest[],char a[]){
    int length=strlen(a);
    for(int i=0;i<=length;i++){
        largest[i]=a[i];
    }
    return;
}
int main(){
    int largest_len=0;
    int n;
    cin>>n;
    char a[1000];
    char largest[1000];
    
    cin.get();

    for(int i=0;i<n;i++){
        cin.getline(a,1000);
        int length=strlen(a);

        if(largest_len<length){
            largest_len=length;
            copy(largest,a);
        }
       
    }
    cout<<largest <<endl;
cout<<largest_len <<endl;

}