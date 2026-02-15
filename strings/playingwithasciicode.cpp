#include<bits/stdc++.h>
using namespace std;
void upperlower(char s[]){
 int length=strlen(s);
    for(int i=0;i<length;i++){
        if(s[i]>=97 && s[i]<=122){
           cout<<"L"<<endl;
        }

    
    else if(s[i]>=65 && s[i]<=90){
        cout<<"U"<<endl;
    }
    else{
        cout<<"I"<<endl;
    }
    

    
    }
    cout<<endl;

}
int main(){
    char s[100];
    cin>>s;
    upperlower(s);
}

   