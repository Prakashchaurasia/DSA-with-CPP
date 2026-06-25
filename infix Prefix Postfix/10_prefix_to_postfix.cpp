#include <iostream>
#include <stack>
#include <string>
using namespace std;
int main()
{
    string s = "-/*+79483";
    stack<string> val;
    for (int i = s.length()-1; i >=0; i--)
    {
        if (s[i] >= 48 && s[i] <= 57)
            val.push(to_string(s[i] - 48));
        else
        {
            string v1 = val.top();
            val.pop();
            string v2 = val.top();
            val.pop();
            string ans = v1+v2+s[i];
            val.push(ans);
        }
    }
    cout << val.top();
}
