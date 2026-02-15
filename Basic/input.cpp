#include<iostream>
using namespace std;
int main() {
	int n;
	cin>>n;
	int a=0;
    int b=1;
    int c;
    for(int i=1;i<=n;i++){
        for (int j=1;j<=i;j++){
            if(i==1&&j==1){
                cout<<"0";
            }
            else if(i==2&&j==1){
                cout<<"1";

            }
            c=a+b;
            else {
                cout<<c;
            }
            a=b;
            b=c;
            c++;
}
    }
    return 0;
}