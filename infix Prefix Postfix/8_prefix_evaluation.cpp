#include <iostream>
#include <stack>
#include <string>
using namespace std;
int solve(int v1, int v2, char oper)
{
    if (oper == '+')
        return v1 + v2;
    else if (oper == '-')
        return v1 - v2;
    else if (oper == '*')
        return v1 * v2;
    else
        return v1 / v2;
}
int main()
{
    string s = "-/*+79483";
    stack<int> val;
    for (int i = s.length()-1; i >=0; i--)
    {
        if (s[i] >= 48 && s[i] <= 57)
            val.push(s[i] - 48);
        else
        {
            int v1 = val.top();
            val.pop();
            int v2 = val.top();
            val.pop();
            int ans = solve(v1, v2, s[i]);
            val.push(ans);
        }
    }
    cout << val.top();
}
