#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter size of array=";
    cin>>n;
    int x;
    cout<<"enter x=";
    cin>>x;
    int arr[n];
    bool flag=false;//initially we take that no is not present in array
    for(int i=0;i<n;i++){
    cin>>arr[i];
    if(arr[i]==x) flag=true;
 }
 if(flag==true)
  cout<<x<<" is present in the element of the array";
 else
   cout<<x<<" is not present in the element of the array";
}