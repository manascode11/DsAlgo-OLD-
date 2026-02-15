#include<bits/stdc++.h>
using namespace std;
void subsequences(char a[],char b[],int i,int j){
    if( a[i]=='\0'){
    b[j]='\0';
    cout<<b<<" ";
    return;
}
if(a[i]==0){
    b[j]='\0';
}
subsequences(a,b,i+1,j);
b[j]=a[i];
subsequences(a,b,i+1,j+1);
}

int main(){
    char inp[]="abc";
    char out[1000];
    subsequences(inp,out,0,0);


}