#include<bits/stdc++.h>
using namespace std;
void printarray(int *a,int n){
     for(int i=0;i<5;i++){
        a[i]=*(a+i);
        cout<<*(a+i)<<endl;
        //cout<<a[i]<<endl;

}
}
int main(){
    int a[5]={1,2,3,4,5};
    //for(int i=0;i<5;i++){
    //   a[i]=*(a+i);
      //  cout<<*(a+i)<<endl;
        printarray(a,5);
}
