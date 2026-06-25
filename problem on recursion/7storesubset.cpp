#include<iostream>
#include<vector>
using namespace std;
void subset(string s,string ans,vector<string>& v){
    if(s.size()==0){
       v.push_back(ans);
        return;
    }
    char ch=s[0];
    subset(s.substr(1),ans+ch,v);
    subset(s.substr(1),ans,v);
}
int main(){
string s;
getline(cin,s);
vector<string> v;
subset(s,"",v);
for(string p:v){
    cout<<p<<endl;
}
}