#include<iostream>
#include<vector>
using namespace std;
int main(){
    int x;     //to find the existence of the element
    cout<<"enter value of x=";
    cin>>x;
    vector<int> v(5);
    for(int i=0;i<5;i++){
        cin>>v[i];
    }
    for(int j=0;j<5;j++){
        if(v[j]==x) cout<<"the existence of "<<x<<" is at index "<<j<<endl;
    }
}