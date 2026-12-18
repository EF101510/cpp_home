#include <iostream>
using namespace std;

class Solution
{
public:
    int maxLength(vector<int> &nums)
    {
        int maxl = 1;
        for (int i = 0; i < nums.size(); i++)
        {
            int g = nums[i];
            int l = nums[i];
            int num = nums[i];
            for (int j = i + 1; j < nums.size(); j++)
            {
                g = gcd(g, nums[j]);
                l = lcm(l, nums[j]);
                num *= nums[j];
                if (num == g * l)
                {
                    maxl = max(j - i + 1, maxl);
                }
            }
        }
        return maxl;
    }
};

int gcd(int a, int b)
{
    while (b != 0)
    {
        int teap = a % b;
        a = b;
        b = teap;
    }
    return a;
}

int lcm(int a, int b)
{
    return a * b / gcd(a, b);
}