#include<bits/stdc++.h>
using namespace std;
struct Node{
    int data;
    struct Node*left;
    struct Node*right;
    Node(int value){
        data=value;
        left=right=nullptr;
cout<<data<<" ";
    }
    
};
int main(){
struct Node*root=new Node(2);
root->left=new Node(5);
root->right=new Node(8);
root->right->left=new Node(10);

}