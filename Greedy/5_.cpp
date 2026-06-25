class Solution
{
public:
    long long maxTotalValue(vector<int> &nums, string s)
    {
        int n = nums.size();

        vector<int> covered(n, 0);
        long long ans = 0;

        for (int i = 0; i < n; i++)
        {
            if (s[i] == '1')
            {

                int a = i;     // stay
                int b = i - 1; // move left

                if (b >= 0)
                {
                    if (!covered[a] && !covered[b])
                    {
                        if (nums[a] >= nums[b])
                        {
                            covered[a] = 1;
                            ans += nums[a];
                        }
                        else
                        {
                            covered[b] = 1;
                            ans += nums[b];
                        }
                    }
                    else if (!covered[a])
                    {
                        covered[a] = 1;
                        ans += nums[a];
                    }
                    else if (!covered[b])
                    {
                        covered[b] = 1;
                        ans += nums[b];
                    }
                }
                else
                {
                    if (!covered[a])
                    {
                        covered[a] = 1;
                        ans += nums[a];
                    }
                }
            }
        }

        return ans;
    }
};