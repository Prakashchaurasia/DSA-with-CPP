#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;
    cout<<"enter no of elements:";
    cin>>n;
    vector<int> v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    } 
   for(int i=0;i<n;i++){
        cout<<v[i]<<" ";
    }                                                                                                                                
}