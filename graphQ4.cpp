#include<bits/stdc++.h>
using namespace std;

int main(){
     int v;
     cout<<"Enter the number of nodes :";
     cin>>v;

     const int INF=1e9;

     vector<vector<int>>matrix(v,vector<int>(v));

     for(int i=0;i<v;i++){
         for(int j=0;j<v;j++){
             cin>>matrix[i][j];

             if(matrix[i][j]==0){
                  matrix[i][j]=INF;
             }
         }
     }

     for(int k=0;k<v;k++){
        for(int i=0;i<v;i++){
            for(int j=0;j<v;j++){
                if(matrix[i][k]+matrix[k][j]<matrix[i][j]){
                     matrix[i][j]=matrix[i][k]+matrix[k][j];
                }
            }
        }
     }

     //output
     cout<<"path matrix : \n";
     for(int i=0;i<v;i++){
        for(int j=0;j<v;j++){
            if(matrix[i][j]==INF){
                cout<<" INF ";
            }else{
                cout<<matrix[i][j]<<" ";
            }
        }
        cout<<endl;
     }

}
