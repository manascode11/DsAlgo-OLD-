#include<bits/stdc++.h>
using namespace std;
bool compare(string s,string y){
    if(s.length()==y.length()){
        return s>y;
    }
    else{
        return s<y;
    }
}
void subsequences(char a[],char b[],int i,int j){
    if( a[i]=='\0'){
    b[j]='\0';
  // sort(j,j+i,compare);
    cout<<b<<endl;
    return;
}
if(a[i]==0){
    b[j]='\0';
}

subsequences(a,b,i+1,j);
b[j]=a[i];
subsequences(a,b,i+1,j+1);

//sort(i+1,j+1);

}

int main(){
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        char s[1000];
        cin>>s;
        char out[1000];
        subsequences(s,out,0,0);
       // sort(s,out+n,compare);
        
    }
    cout<<endl;

}