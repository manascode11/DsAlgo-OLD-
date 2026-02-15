#include<bits/stdc++.h>
using namespace std;
char getmaxoccuringchar(char s[]){
    int a[26]={0};
    int length=strlen(s);
    for(int i=0;i<length;i++){
        char ch=s[i];

        int number=0;
        number=ch-'a';
        a[number]++;
    }
    int max=-1;
    int ans=0;
    for(int i=0;i<26;i++){
        if(max<a[i]){
            max=a[i];
            ans=i;
        }
    }
    return 'a'+ans;;
}
int main(){
  char s[1000];
  cin>>s;
 
  cout<<getmaxoccuringchar(s)<<endl;
}
