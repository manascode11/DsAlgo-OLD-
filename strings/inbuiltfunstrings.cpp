#include<bits/stdc++.h>
using namespace std;
void readline(char a[],char delimiter){
    int i=0;
    char ch =cin.get();
    while(ch !=delimiter){
 a[i]=ch;
 i++;
 ch=cin.get();

    }
    a[i]='\0';
}
int main(){
    char a[100];
   
    cin.getline(a,100,'$');
    cout<< a << " ";
    cout<<endl;
}