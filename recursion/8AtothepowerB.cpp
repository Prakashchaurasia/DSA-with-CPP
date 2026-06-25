#include <iostream>
using namespace std;
// int power(int a,int b,int p){
//   if(b==0) return p;
//   p*=a;
//   power(a,b-1,p);
// }
int pow(int a,int b){
   if(b==0) return 1;
   return a*pow(a,b-1);
}
int main()
{
    int a;
    cout << "enter base=";
    cin >> a;
    int b;
    cout << "enter power=";
    cin >> b;
    // int p=1;
    // power(a,b,p);
    // cout<<power(a,b,p);
    cout<<"the value of "<<a<<" to the power "<<b<<" is "<<pow(a,b);
}