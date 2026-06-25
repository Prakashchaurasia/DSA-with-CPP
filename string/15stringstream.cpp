#include<iostream>
#include<string>
#include<sstream>
using namespace std;
int main(){
    string str="my name is prakash chaurasia";
    stringstream  ss(str);
    string temp;
    while(ss>>temp){
        cout<<temp<<endl;
    }

}
//this function is used to count no of words 
//in a sentence or to print the each word in 
//different line