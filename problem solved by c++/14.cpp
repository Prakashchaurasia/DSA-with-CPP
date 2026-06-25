#include<iostream>
#include<string>
#include<vector>
using namespace std;
void remove(string s,string t,int idx){
    if(idx==s.size()) {
        cout<<t;
        return;
    }
    char ch=s[idx];
    if(ch=='a') remove(s,t,idx+1);
    else remove(s,t+ch,idx+1);
}
int main(){
   string s;
   getline(cin,s);
   remove(s,"",0);
}