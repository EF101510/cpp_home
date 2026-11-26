#include <iostream>
using namespace std;

class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        vector<int> vec (gain.size()+1,0);
        for (int i = 0; i < vec.size()-1; i++)
        {
            vec[i+1]= gain[i+1]+vec[i];
        }
        int big = 0;
        for (int a:vec)
        {
            big = max(big,a);
        }
        return big;
    }
};