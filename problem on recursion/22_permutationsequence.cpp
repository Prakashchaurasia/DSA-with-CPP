#include<iostream>
#include<vector>
using namespace std;
void getpermutation(string s,vector<string>& v,string ans){
    if(s.size()==0){
        v.push_back(ans);
        return;
    }
    for(int i=0;i<s.size();i++){
        char ch=s[i];
        string left=s.substr(0,i);
        string right=s.substr(i+1);
        getpermutation(left+right,v,ans+ch);
    }
}
int main(){
    string s="12345";
    int k;
    cout<<"enter term no=";  //this code is only valid for vs code not for leetcode
    cin>>k;                  //because time limit is exceeded
    vector<string> v;
    getpermutation(s,v,"");
//    for(int i=0;i<v.size();i++){
//     cout<<v[i]<<endl;
//    }
   cout<<v[k-1];
   
}