#include <iostream>
#include <vector>
using namespace std;

class Solution
{
public:
    vector<int> arrayChange(vector<int> &nums, vector<vector<int>> &operations)
    {
        vector<int> vec(1000000, NULL);
        for (int i = 0; i < nums.size(); i++)
        {
            vec[nums[i]] = i;
        }

        for (vector<int> op : operations)
        {
            int oldVal = op[0];
            int newVal = op[1];
            nums[vec[oldVal]] = newVal;
            vec[newVal] = vec[oldVal];
            vec[oldVal] = NULL;
        }
        return nums;
    }
};