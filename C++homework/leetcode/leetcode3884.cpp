#include <iostream>
using namespace std;

class Solution
{
public:
    int firstMatchingIndex(string s)
    {
        int j = s.size() - 1;
        for (int i = 0; i < (s.size()+1) / 2; i++)
        {
            if (s[i] == s[j])
            {
                return i;
            }
            j--;
        }
        return -1;
    }
};

int main()
{
    Solution sol;
    int ans = sol.firstMatchingIndex("abc");
    cout << ans << endl;
}