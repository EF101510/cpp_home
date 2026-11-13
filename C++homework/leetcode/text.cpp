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
            vec[i] = vec[i - 1] + arr[i - 1];
        }
        int aA = to_day(vec, arriveAlice);
        int lA = to_day(vec, leaveAlice);
        int aB = to_day(vec, arriveBob);
        int lB = to_day(vec, leaveBob);

        int first_out = min(lA, lB);
        int last_in = max(aA, aB);
        return max(first_out - last_in + 1, 0);
    }

private:
    int to_day(vector<int> &vec, string date)
    {
        int mouth, day;
        char dash;
        stringstream(date) >> mouth >> dash >> day;
        return vec[mouth - 1] + day;
    }
};

int main()
{
    string arriveAlice, leaveAlice, arriveBob, leaveBob;
    cin>>arriveAlice>>leaveAlice>>arriveBob>>leaveBob;
    Solution sol;
    int ans = sol.countDaysTogether(arriveAlice,leaveAlice,arriveBob,leaveBob);
    cout<<ans<<endl;
}