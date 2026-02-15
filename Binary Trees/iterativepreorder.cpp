#include<bits/stdc++.h>
using namespace std;
struct Node{
    int data;
    struct Node*left;
    struct Node*right;
    Node(int value){
        data=value;
        left=right=nullptr;

    }
    
};
void printlevelorder(Node*root){
  
   
       stack<Node*>st;
       st.push(root);
       while(!st.empty()){
           Node*ans=st.top();
         cout<<ans->data;
         st.pop();
           if(ans->right!=NULL){
               st.push(ans->right);
           }
           if(ans->left!=NULL){
               st.push(ans->left);
           }

       }
     
    }

int main(){
   struct  Node*root=new Node(1);
    root->left=new Node(2);
    root ->right=new Node(7);
    root->left->left=new Node(3);
    root->left->right=new Node(4);
   // root->left->right->left=new Node(5);
  //  root->left->right->right=new Node(6);

    printlevelorder(root);
   //cout<<ans<< " ";
}