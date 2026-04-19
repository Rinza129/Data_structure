#include <bits/stdc++.h>
using namespace std;

struct Node{
   int data;
   Node* next;
};

void solve(){
    Node* head=NULL;
    Node* temp=NULL;
    Node* last=NULL;

    int n;
    cin>>n;
    int v[n];


    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    for(int i=0;i<n;i++){
         temp=new Node();
         temp->data=v[i];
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
    cout<<"Linked list: ";
    while(current!=NULL){
        cout<<current->data<<" ";
        current=current->next;
    }
    cout<<endl;

    Node* curr=head;
    int maxv=curr->data;
    int minv=curr->data;
    int sum=0;


    cout<<"Sine value: ";
    while(curr!=NULL){
        cout<<sin(curr->data)<<" ";
         sum+=curr->data;
         if(maxv<curr->data){
              maxv=curr->data;
         }
         if(minv>curr->data){
               minv=curr->data;
         }
         curr=curr->next;
    }

    cout<<endl;
    cout<<"Maximum value: ";
    cout<<maxv<<endl;
    cout<<"Minimum Value: ";
    cout<<minv<<endl;
    cout<<"summation: ";
    cout<<sum<<endl;

    double avg=(double)sum/n;

    cout<<"Average value: ";
    cout<<avg<<endl;




}

int main(){
     solve();
}

