#include<bits/stdc++.h>
using namespace std;
int main(){
    //index=ch-'a';
    char a[]="abcbaxyzmno";
    int freq[26]={0};
    for(int i=0;a[i]!='\0';i++){
        char ch=a[i];
        int index=ch-'a';
        freq [index]++;
    }
  //  for(int i=0;i<26;i++){
    //    cout<<freq[i]<<endl;
    //}
    for(int i=0;i<26;i++){
        // freq[i]>0 for only greater than zero
        
        char x=i+'a';
        cout<<"character "<<x<<"="<<freq[i]<<endl;
    }
}