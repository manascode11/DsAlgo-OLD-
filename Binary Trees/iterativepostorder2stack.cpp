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
void printpostorder(Node*root){
    stack<Node*>s1,s2;
    Node*ans=root;
    s1.push(root);
    while(!s1.empty()){
        ans=s1.top(); 
        s2.push(ans);
        s1.pop();
        if(ans->left!=NULL){
            s1.push(ans->left);
        }
        if(ans->right!=NULL){
            s1.push(ans->right);
        }
    }
    while(!s2.empty()){
        ans=s2.top();
        cout<<ans->data<<" ";
        s2.pop();
    }


}
// Node *takeInput (){
//      int d;
//     cin>> d;
//     if (d==-1){
//         return NULL;
//     }
   
//     Node *root = new Node(d);
//     root->left = takeInput();
//     root->right = takeInput();
//     return root;
// }
// };
int main(){
    struct  Node*root=new Node(1);
    root->left=new Node(2);
    root->right=new Node(3);
    root->left->left=new Node(4);
    root->left->right=new Node(5);
    root->right->left=new Node(6);
    root->right->left->right=new Node(7);

    printpostorder(root);
}
