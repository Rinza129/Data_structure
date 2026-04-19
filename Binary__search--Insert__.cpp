#include<bits/stdc++.h>
using namespace std;

struct Node{
    int data;
    Node *left;
    Node *right;
};

Node *createNode(int value){
    Node *newNode=new Node();
    newNode->data=value;
    newNode->left=newNode->right=NULL;

    return newNode;

}
//insert

Node *insertNode(Node *root,int value){
      if(root==NULL){
          return createNode(value);
      }

      if(value<root->data){
          root->left=insertNode(root->left,value);
      }

      else if(value>root->data){
           root->right=insertNode(root->right,value);
      }
      return root;
}

void inorder(Node* root){
     if(root==NULL){
        return ;
     }
     inorder(root->left);
     cout<<root->data<<" ";
     inorder(root->right);
}

int main(){
    Node *root=NULL;

    int n;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
         cin>>a[i];
    }

    for(int i=0;i<n;i++){
         root=insertNode(root,a[i]);
    }

    cout<<"Inorder traversal Bst:";
    inorder(root);
    cout<<endl;

    return 0;
}
