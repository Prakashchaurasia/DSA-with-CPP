#include<iostream>
#include<string>
using namespace std;
void remove(string s,string t){
   if(s.size()==0){
    cout<<t;
    return;
   } 
    char ch=s[0];
    if(ch=='a') remove(s.substr(1),t);
    else remove(s.substr(1),t+ch);
}
int main(){
   string s;
   getline(cin,s);
   remove(s,"");
}