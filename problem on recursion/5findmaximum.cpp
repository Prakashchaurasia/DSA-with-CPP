#include<iostream>
#include<algorithm>
using namespace std;
int displaymax(int arr[],int n, int idx){
  if(idx==n) return INT8_MIN;
  return max(arr[idx],displaymax(arr,n,idx+1));
}
int main(){
  int arr[]={1,5,3,6,4,9,2,8,7,0};
  int n=sizeof(arr)/sizeof(arr[0]);
  cout<<displaymax(arr,n,0);
}
//This code is used for storing the maximum value