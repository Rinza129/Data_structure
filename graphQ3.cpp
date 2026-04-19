#include<bits/stdc++.h>
using namespace std;


int main(){
     int v;
     cout<<"Enter the number of nodes :";
     cin>>v;

     vector<vector<int>>path(v,vector<int>(v));

     cout<<"enter the adjacency matrix :\n";

     for(int i=0;i<v;i++){
        for(int j=0;j<v;j++){
             cin>>path[i][j];
        }
     }

     //findpathmatrix
     for(int k=0;k<v;k++){
         for(int i=0;i<v;i++){
             for(int j=0;j<v;j++){
                 path[i][j]=path[i][j] || (path[i][k]&&path[k][j]);
             }
         }
      }

     cout<<"Path matrix :\n";
     for(int i=0;i<v;i++){
         for(int j=0;j<v;j++){
            cout<<path[i][j]<<" ";
         }
         cout<<endl;
     }

}
