#include <iostream>
#include <vector>
#include <cstdint>
#include <climits>
using namespace std;
vector<int> getDigits(int n)
{
    vector<int> result;
    while (n > 0)
    {
        if (n % 10 != 0)
            result.push_back(n % 10);
        n = n / 10;
    }
    return result;
}
// vector<int> dp(1000001,-1);
vector<int> dp(1000001, -1);
int countStep(int n)
{
    if (n == 0)
        return 0;
    if (n <= 9)
        return 1;
    if (dp[n] != -1)
        return dp[n];
    vector<int> ans = getDigits(n);
    int a = INT_MAX;
    int x = ans.size();
    for (int i = 0; i < x; i++)
    {
        a = min(a, countStep(n - ans[i]));
    }
    return dp[n] = 1 + a;
}
int main()
{
    int n;
    cin >> n;
    // dp.resize(1000001,-1);  // we can write in both way
    cout << countStep(n);
    return 0;
}