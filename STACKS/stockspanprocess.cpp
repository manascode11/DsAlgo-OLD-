#include<bits/stdc++.h>
using namespace std;
void stockspan(int prices[],int n,int span[]){
    stack<int>s;
    s.push(0);
    span[0]=1;
    for(int i=1;i<=n-1;i++){
int currentprice=prices[i];
while(!s.empty() and prices[s.top()]<=currentprice){
    s.pop();
}
if(!s.empty()){
int prevhighest=s.top();
span[i]=i-prevhighest;
    }
    else{
        span[i]= i+1;
}
s.push(i);
}
}

int main(){
    int prices[]={7,2,1,3,3,1,8};
    int n=sizeof(prices)/sizeof(int);
    int span[10000]={0};
    stockspan(prices,n,span);
    for(int i=0;i<n;i++){
        cout<<span[i]<<" ";
    }
}