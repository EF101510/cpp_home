#include <iostream>
using namespace std;

class Solution
{
public:
    char nextGreatestLetter(vector<char> &letters, char target)
    {
        int left = 0;
        int right = letters.size();
        while (left < right)
        {
            int mid = left + (right - left) / 2;
            if (target < letters[mid])
            {
                right = mid;
            }
            else if (target > letters[mid])
            {
                left = mid + 1;
            }
        }
        if (left=letters.size())
        {
            return letters[0];
        }
        
        return letters[left];
    }
};

int main()
{
    vector<char> letter = {'c', 'f', 'j'};
    Solution sol;
    char ans = sol.nextGreatestLetter(letter, 'c');
    cout << ans << endl;
}