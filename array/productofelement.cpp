#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter no of elements=";
    cin>>n;
    int arr[n];
    int product=1;
    cout<<"enter elements of array=";
    for(int i=0;i<n;i++){
        cin>>arr[i];
        product *= arr[i];
    }
    cout<<product;
}