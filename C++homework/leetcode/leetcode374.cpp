#include <iostream>
using namespace std;

int guess(int num)
{
    return num == 1 ? 0 : num < 6 ? 1
                                  : -1;
}

class Solution
{
public:
    int guessNumber(int n)
    {

        int left = 1;
        int right = n;
        while (left <= right)
        {
            int mid = left + (right - left) / 2;
            int result = guess(mid);
            if (result == -1)
            {
                right = mid - 1;
            }
            else if (result == 1)
            {
                left = mid + 1;
            }
            else
                return mid;
        }
        return -1;
    }
};

int main()
{
    Solution sol;
    int ans = sol.guessNumber(1);
    cout << ans << endl;
}
