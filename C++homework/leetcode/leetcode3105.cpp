#include <iostream>
using namespace std;

class Solution
{
public:
    int longestMonotonicSubarray(vector<int> &nums)
    {
        int max_len = 0;
        int bigger_len = 1;
        int smaller_len = 1;
        if (nums.size() == 1)
        {
            return 1;
        }

        for (int i = 0; i < nums.size() - 1; i++)
        {
            if (nums[i + 1] > nums[i])
            {
                smaller_len = 1;
                bigger_len++;
            }
            if (nums[i + 1] < nums[i])
            {
                smaller_len++;
                bigger_len = 1;
            }
            if (nums[i + 1] == nums[i])
            {
                smaller_len = 1;
                bigger_len = 1;
            }
            max_len = max(max_len, max(bigger_len, smaller_len));
        }
        return max_len;
    }
};

int main()
{
    int n;
    cin >> n;
    vector<int> vec(n,0);
    for (int i = 0; i < n; i++)
    {
        cin >> vec[i];
    }
    Solution sol;
    int ans = sol.longestMonotonicSubarray(vec);
    cout << ans << endl;
}