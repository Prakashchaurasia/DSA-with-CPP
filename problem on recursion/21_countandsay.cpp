#include<iostream>
#include<vector>
using namespace std;
string countAndSay(int n){
    if(n==1) return "1";
  string str=countAndSay(n-1);
  string ztr="";
  int freq=1;
  char ch=str[0];
  for(int i=0;i<str.size();i++){
    if(ch==str[i+1]){
        freq++;
    }
    else{
        ztr+=(to_string(freq)+ch);
        freq=1;
        ch=str[i+1];
    }
  }
//   ztr+=(to_string(freq)+ch);
  return ztr;
}
int main(){
    int n;
    cout<<"enter n=";
    cin>>n;
   cout<<countAndSay(n);

}