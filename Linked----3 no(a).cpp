#include<bits/stdc++.h>
using namespace std;

struct Node{
     int data;
     Node* next=NULL;
};

void solve(){
     Node* head=NULL;
     Node* temp=NULL;
     Node* last=NULL;

     int n;
     cin>>n;

     for(int i=0;i<n;i++){
           int value;
           cin>>value;

           temp=new Node();
           temp->data=value;
           temp->next=NULL;

           if(head==NULL){
                head=temp;
                last=temp;
           }else{
               last->next=temp;
               last=temp;
           }
     }

     Node* current=head;
     cout<<"Before inserting : ";
     while(current!=NULL){
          cout<<current->data<<" ";
          current=current->next;
     }
     cout<<endl;

     int target;
     cin>>target;
     Node* newN=new Node();
     newN->data=target;
     newN->next=NULL;

     if(head==NULL || head->data>=target){
           newN->next=head;
           head=newN;
     }else{
          Node* current=head;
          while(current->next!=NULL && current->next->data<target){
               current=current->next;
          }
          newN->next=current->next;
          current->next=newN;

     }

     cout<<"after inserting : ";
     Node* r=head;
     while(r!=NULL){
          cout<<r->data<<" ";
          r=r->next;
     }

     cout<<endl;


}


int main(){
    solve();
}
