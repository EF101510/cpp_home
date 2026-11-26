#include <iostream>
using namespace std;

class Solution
{
public:
    int minEatingSpeed(vector<int> &piles, int h)
    {
        sort(piles.begin(), piles.end());
        int piles_size = piles.size();
        int left = 1;
        int right = piles[piles_size - 1];

        while (left < right)
        {
            int mid = left + (right - left) / 2;
            int tot = 0;
            for (int i = 0; i < piles.size(); i++)
            {
                int spend_h = piles[i] % mid == 0 ? piles[i] / mid : piles[i] / mid + 1;
                tot += spend_h;
            }
            tot < h ? right = mid - 1 : left = mid + 1;
        }
        return right;
    }
};

int main()
{
    int c = 0;
    int h = 0;
    cin >> c >> h;
    vector<int> vec(c, 0);
    for (int i = 0; i < c; i++)
    {
        cin >> vec[i];
    }

    Solution sol;
    int ans = sol.minEatingSpeed(vec, h);
    cout << ans << endl;
}