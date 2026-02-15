#include<bits/stdc++.h>
using namespace std;
void selectionsort(int arr[],int n){
    for(int i=0;i<=n-2;i++){
        //last index to previous index is already sorted
        int min=i;
        for(int j=i;j<=n-1;j++){
            if(arr[j]<arr[min]){
                min=j;
//o(n2)compelxity worst,average
            }
        }
        int temp=arr[min];
        arr[min]=arr[i];
        arr[i]=temp;
}

}
void bubblesort(int arr[],int n){
    for(int i=n-1;i>=0;i--){// n-1,n-2,n-3,n-4 ...... 1 ...0 so this loop
       int didsort=0;
        for(int j=0;j<=i-1;j++){//in first loop last index is already at its place
if(arr[j]>arr[j+1]){
int temp=arr[j+1];
arr[j+1]=arr[j];
arr[j] = temp;
didsort=1;
        }
        }
        if(didsort==0){
            break;
        }
    }
    //TC=O(N2); worst
    //TC =o(n)in best;
}
void insertion_sort(int arr[],int n){
    for(int i=0;i<=n-1;i++){
        int j=i;
        while(j>0 && arr[j-1] >arr[j]){
            int temp=arr[j];
            arr[j]=arr[j-1];
            arr[j-1]=temp;
            j--;
        }
        // TC O(N2) WORST 
        // TC o(n) in best case when no sorting takes place 
    }
}
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    insertion_sort(arr,n);
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
   // selectio
}