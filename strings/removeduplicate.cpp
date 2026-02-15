#include<bits/stdc++.h>
using namespace std;
void removeduplicate(char a[]){
    int length=strlen(a);
    int i=0;
    int j=1;
    while(j<length){
        if(a[i]!=a[j]){
            i++;
            a[i]=a[j];
        }
        j++;
    }
    a[i+1]='\0';
    return;
}
int main(){
    char a[1000];
     
     cin.getline(a,1000);
    
    
     removeduplicate(a);
     cout<<a<<endl;
}