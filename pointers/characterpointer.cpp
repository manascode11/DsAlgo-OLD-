#include<bits/stdc++.h>
using namespace std;
int main(){
    char ch='B';
    char *chptr=&ch;
    char a[]="abcde";
    int arr[]={1,2,3,4,5,};
    cout<<(int*)arr<<endl;
    cout<<a<<endl;
    cout<<(int*)a<<endl;
    cout<<(int*)chptr<<endl;
    
}
