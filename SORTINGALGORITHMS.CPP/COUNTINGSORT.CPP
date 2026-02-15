#include<bits/stdc++.h>
using namespace std;
void countingsort(int a[],int n){
    int largest=-1;
    for(int i=0;i<n;i++){
        largest=max(largest,a[i]);
    }
    int *freq=new int[largest+1]{0};
      for(int i=0;i<n;i++){
       freq[a[i]]++;
    }
    int j=0;
    for(int i=0;i<=largest;i++){
        while(freq[i]>0){
            a[j]=i;
            freq[i]--;
            j++;
// if the value of frequency is 3 of same no then increase its index and decrease its frwquency;
        }
    }

}
int main(){
int a[]={7,2,1,14,98,35,32,12,5,6};
int n=sizeof(a)/sizeof(int);
countingsort(a,n);
for(int i=0;i<n;i++){
    cout<<a[i]<<" ";
}
}