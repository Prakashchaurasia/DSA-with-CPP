#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;
    cout<<"enter the value of n=";
    cin>>n;
    vector<int> v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    int max1=v[0];
    for(int i=1;i<n;i++){
        if(max1<v[i]) max1=v[i];
    }
    cout<<max1<<endl;
    int max2=v[0];
    for(int j=1;j<n;j++){
        if(max2<v[j] && v[j]!=max1) max2=v[j];
    }
     cout<<max2<<endl;
}