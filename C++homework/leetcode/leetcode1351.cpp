#include <iostream>
using namespace std;

class Solution
{
public:
    int countNegatives(vector<vector<int>> &grid)
    {
        int total = 0;
        for (int i = 0; i < grid.size(); i++)
        {
            int left = 0;
            int right = grid[i].size();
            while (left < right)
            {
                int mid = left + (right - left) / 2;
                grid[i][mid] < 0 ? right = mid : left = mid + 1;
            }
            total += grid[i].size() - left;
        }
        return total;
    }
};

int main()
{
    vector<vector<int>> grid = {{3, 2}, {1, 0}};
    Solution sol;
    int ans = sol.countNegatives(grid);
    cout << ans << endl;
}