#include<iostream>
using namespace std;
int total(int m,int n,int r,int d){
     if(r>n || d>m) return 0;
     if(r==n && d==m) return 1;
     int rightways = total(m,n,r+1,d);
     int downways = total(m,n,r,d+1);
     return rightways+downways;

}
void printways(int m,int n,int r,int d,string s){
     if(r>n || d>m) return ;
     if(r==n && d==m){
       cout<<s<<endl;
      return;
     }
     printways(m,n,r+1,d,s +'R');
     printways(m,n,r,d+1,s +'D');
 }
int main(){
    int m;
    cout<<"enter no of rows=";
    cin>>m;
    int n;
    cout<<"enter no of columns=";
    cin>>n;
    int r=1;  //rightways
    int d=1;  //downways
    cout<<"total ways"<<total(m,n,r,d)<<endl;
    printways(m,n,r,d,"");
}