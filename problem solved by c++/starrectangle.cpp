#include<iostream>
using namespace std;
int main(){
    int r,c;//r means row  c means column
    cout<<"no of rows= ";
    cin>>r;
    cout<<"no of column= ";
    cin>>c;
    for(int i=1;i<=r;i++){
        for(int j=1;j<=c;j++){
            cout<<"*"<<" ";
        }
        cout<<endl;
    }
}