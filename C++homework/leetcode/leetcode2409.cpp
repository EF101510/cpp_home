#include <iostream>
#include <sstream>
using namespace std;

class Solution
{
public:
    int countDaysTogether(string arriveAlice, string leaveAlice, string arriveBob, string leaveBob)
    {
        array<int, 12> arr = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
        vector<int> vec(13, 0);

        for (int i = 1; i < 12; i++)
        {
            vec[i] = arr[i - 1] + vec[i - 1];
        }

        int aA = to_days(arriveAlice, vec);
        int lA = to_days(leaveAlice, vec);
        int aB = to_days(arriveBob, vec);
        int lB = to_days(leaveBob, vec);

        int last_a = max(aA, aB);  // 後到
        int first_l = min(lA, lB); // 先離

        return max(first_l - last_a + 1,0);
    }

private:
    int to_days(string date, vector<int> &vec)
    {
        int mouth, day;
        char dash;

        stringstream(date) >> mouth >> dash >> day;
        return vec[mouth - 1] + day;
    }
};