#include<bits/stdc++.h>
using namespace std;

struct Node{
     int data;
     Node *next=NULL;
};

void solve(){
     Node *head=NULL, *temp=NULL, *last=NULL,*current=NULL;

     cout<<"Take input number of elements of linked list: ";
     int n;
     cin>>n;

     cout<<"Take the elements :";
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
     current=head;
     cout<<"before sorting linked list :";
     while(current!=NULL){
          cout<<current->data<<" ";
          current=current->next;
     }
     cout<<endl;

     //sorting
     for(Node *i=head;i!=NULL;i=i->next){
         for(Node *j=i->next;j!=NULL;j=j->next){
              if(i->data>j->data){
                 /* int t=i->data;
                  i->data=j->data;
                  j->data=t;*/
                  swap(i->data,j->data);
              }
         }
     }
     current=head;
     cout<<"after sorting linked list :";
     while(current!=NULL){
          cout<<current->data<<" ";
          current=current->next;
     }
     cout<<endl;

}


int main(){
   solve();
}
