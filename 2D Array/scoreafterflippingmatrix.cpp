#include<iostream>
#include<vector>
using namespace std;
int main(){
int r;
cout<<"no of rows=";
cin>>r;
int c;
cout<<"no of columns=";
cin>>c;
int v[r][c];
cout<<" elements of matrix="<<endl;
  for(int i=0;i<r;i++){
    for(int j=0;j<c;j++){
        cin>>v[i][j];
    }
  }
  cout<<endl;
  for(int i=0;i<r;i++){
    if(v[i][0]==0){
        for(int j=0;j<c;j++){
            if(v[i][j]==0) v[i][j]=1;
            else v[i][j]=0;
        }
    }
  }
  for(int j=0;j<c;j++){
  int noz=0;   //noz=no of zeroes
  int noo=0;  //noo=no of ones
    for(int i=0;i<r;i++){
        if(v[i][j]==0) noz++;
        else noo++;
    }
    if(noz>noo){
       for(int i=0;i<r;i++){
          if(v[i][j]==0) v[i][j]=1;
          else v[i][j]=0;
        }
    }
  }
  for(int i=0;i<r;i++){
    for(int j=0;j<c;j++){
       cout<<v[i][j]<<" ";
    }
    cout<<endl;
  } 
  cout<<endl;
  int sum=0;
  
  for(int i=0;i<r;i++){
    int x=1;
    for(int j=c-1;j>=0;j--){
      sum+=(v[i][j]*x);
      x*=2;
    }
  }
  cout<<"sum="<<sum;
}