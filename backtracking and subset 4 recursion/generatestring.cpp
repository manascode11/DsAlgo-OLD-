#include<bits/stdc++.h>
using namespace std;
void generatestr(char a[],char b[],int i,int j){
    if(a[i]=='\0'){
        b[j]='\0';
        cout<<b<<endl;
        return;
    }
    int digit=a[i]-'0';
char ch='A'+digit-1;
b[j]=ch;
generatestr(a,b,i+1,j+1);
if(a[i+1]!='\0'){
    int digit2=a[i+1]-'0';
    int ans=digit*10+digit2;
    if(ans<26){
        ch ='A'+ans-1;
        b[j]=ch;
        generatestr(a,b,i+2,j+1);
    }
}

}
int main(){
    char a[1000];
    cin>>a;
    char b[1000];
    generatestr(a,b,0,0);
}