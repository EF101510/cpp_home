#include <iostream>
using namespace std;

class Solution
{
public:
    long long maxPairStrength(vector<int> &nums)
    {
        int maxl = 1;
        for (int i = 0; i < nums.size(); i++)
        {
            int num = nums[i];
            for (int j = 0; j < nums.size(); j++)
            {
                num = nums[i] * nums[j];
                int g = gcd(nums[i], nums[j]);
                num / (g*g)
            }
        }
    }
};

int gcd(int a, int b)
{
    while (b != 0)
    {
        int temp = a % b;
        a = b;
        b = temp;
    }
    return a;
}