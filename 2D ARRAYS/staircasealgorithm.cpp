#include<bits/stdc++.h>
using namespace std;
void staircasesearch(int a[][4],int n,int m){
    int i=0,j=m-1;
    int key=14;
     bool iskeypresent=false;
    while(i<n and j>=0){
     if( a[i][j]==key){

     
        cout<<i<<","<<j<<endl;
        iskeypresent=true;
        break;
    }
    else if(a[i][j]<key){
        i++;
    }
    else {
        j--;
    }
    }
    if(iskeypresent==false){
        cout<<"not present";
    }
}


int main(){
    int n=4;
    int m=4;
   
    int a[4][4]={ {1,4,8,10},{2,5,9,15},{6,13,18,20},{11,14,21,25}};
   staircasesearch(a,n,m);
    
} 