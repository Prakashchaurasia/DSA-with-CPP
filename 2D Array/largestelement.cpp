#include<iostream>
using namespace std;
int main(){
  int m;
    cout<<"enter no of rows=";
    cin>>m;
    int n;
    cout<<"enter no of column=";
    cin>>n;
    int arr[m][n];
  for(int i=0;i<m;i++){
    for(int j=0;j<n;j++){
        cin>>arr[i][j];
    }
   }  
   int max=arr[0][0];
   for(int i=0;i<m;i++){
    for(int j=0;j<n;j++){
       if(max < arr[i][j]) {
        max=arr[i][j];
       }
    }
  }   
  cout<<max; 
}