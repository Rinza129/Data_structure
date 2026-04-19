#include<bits/stdc++.h>
using namespace std;

struct Node{
     string data;
     Node* next=NULL;
};

void solve(){
     Node *head=NULL,*temp=NULL,*last=NULL,*current=NULL;

     cout<<"take number of people: ";
     int n;
     cin>>n;

     cout<<"taking the name of people: ";
     for(int i=0;i<n;i++){
         string name;
         cin>>name;
         temp=new Node();
         temp->data=name;
         temp->next=NULL;

         if(head==NULL){
             head=temp;
             last=head;
         }else{
            last->next=temp;
            last=temp;
         }
     }
     current=head;
     cout<<"printing the data of linked list before insertion: ";
     while(current!=NULL){
         cout<<current->data<<" ";
         current=current->next;
     }
     cout<<endl;

     cout<<"taking the target value: ";
     string target;
     cin>>target;
     cout<<"taking the target position: ";
     int pos;
     cin>>pos;

     Node *newN=new Node();
     newN->data=target;
     newN->next=NULL;
     current=head;

     for(int i=1;i<pos-1;i++){
          current=current->next;
     }
     newN->next=current->next;
     current->next=newN;

     current=head;
     cout<<"after insertion: ";
     while(current!=NULL){
         cout<<current->data<<" ";
         current=current->next;
     }
     cout<<endl;

}

int main(){
    solve();
}



