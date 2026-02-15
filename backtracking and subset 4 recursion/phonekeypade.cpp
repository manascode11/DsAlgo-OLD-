#include<bits/stdc++.h>
using namespace std;
string keys[]={"","","ABC","DEF","GHI","JKL","MNO","PQRS","TUV","WXYZ"};
void mapping(char a[],char b[],int i,int j){
    if(a[i]=='\0'){
        b[j]='\0';
        cout<<b<<endl;
        return;

    }
    int digit = a[i]-'0';
    for(int k=0;keys[digit][k]!='\0';k++){
         b[j]=keys[digit][k];
        mapping(a,b,i+1,j+1);
    }
   
}
int main(){
    char a[100];
    cin>>a;
    char b[100];
    mapping(a,b,0,0);

}