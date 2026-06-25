#include<iostream>
using namespace std;
int main(){
    // int m;
    // cout<<"enter row=";
    // cin>>m;
    // int n;
    // cout<<"enter column=";
    // cin>>n;
    // cout<<"enter elements of matrix=";
    // cout<<endl;
    // int a[m][n];
    // for(int i=0;i<m;i++){
    //     for(int j=0;j<n;j++){
    //         cin>>a[i][j];
    //     }
    int m=5,n=5;
    int a[m][n]={{1,4,7,11,15},{2,5,8,12,19},{3,6,9,16,22},{10,13,14,17,24},{18,21,23,26,30}};
    int target;
    cout<<"enter target=";
    cin>>target;
    int i=0,j=n-1;
   while(i<m && j>=0){
      if(a[i][j]==target) {
        break;
        return true;}
      else if(a[i][j]>target) {
        j--;}
      else i++;
   }                    
}
// 1 4 7 11 15
// 2 5 8 12 19
// 3 6 9 16 22
// 10 13 14 17 24
// 18 21 23 26 30