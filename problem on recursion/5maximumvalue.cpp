#include<iostream>
using namespace std;
void printmax(int arr[],int n,int idx,int max){
   if(idx==n){
      cout<<max;
      return;
   }
   if(arr[idx]>max) max=arr[idx];
   printmax(arr,n,idx+1,max);
}
int main(){
   int arr[]={5,6,9,10,18,37};
   int n=sizeof(arr)/sizeof(arr[0]);
   printmax(arr,n,0,INT8_MIN);
}
//this is used to print the maximum value