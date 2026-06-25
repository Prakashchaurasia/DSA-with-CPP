#include<iostream>
#include<string>
using namespace std;
int main(){
    string s[]={"00123","00323","01223","03423","05023"};
    int max=stoi(s[0]);
    string p=s[0];
     for(int i=0;i<5;i++){
        if(max<stoi(s[i])){ 
            max=stoi(s[i]);
            p=s[i];
        }
     }
   cout<<p;
}