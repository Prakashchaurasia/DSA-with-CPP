#include<iostream>
using namespace std;
int maze(int sr,int sc,int er,int ec){
    if(sr>er ||sc>ec) return 0;
    if(sr==er && sc==ec) return 1;
  int rightways =maze(sr,sc+1,er,ec);
  int downways =maze(sr+1,sc,er,ec);
  return rightways+downways;
}
int main(){
    int m;
    cout<<"enter no of rows=";
    cin>>m;
     int n;
    cout<<"enter no of column=";
    cin>>n;
    cout<<"no of way to reach destination "<<maze(1,1,m,n);
}