#include<bits/stdc++.h>
using namespace std;
void duplicate(char s[],int i){
    if(s[i]=='\0'){
        return;
    }
    if(s[i]==s[i+1]){
        int j=i+1;
        while(s[j]!='\0'){
            j++;
        }
        while(j>=i+1){
            s[j+1]=s[j];
            j--;
        }
        s[i+1]='*';
        duplicate(s,i+1);

    }
    else{
        duplicate(s,i+1);
    }
}
int main(){
    char s[1000];
    cin>>s;
    duplicate(s,0);
    cout<<s<<endl;

}