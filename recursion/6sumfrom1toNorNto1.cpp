#include <iostream>
using namespace std;
void sum(int n,int x){
    if(n==0) {
        cout<<x;
        return;}    // by two variables or extra variables
    x=x+n;
    sum(n-1,x);
}
int main()
{
    int x=0,n;
    cout << "enter number=";
    cin >> n;
   sum(n,x);
    
   
}