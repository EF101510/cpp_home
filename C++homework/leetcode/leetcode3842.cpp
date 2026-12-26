#include <iostream>
using namespace std;

class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> vec (101,0);
        vector<int> ans {} ;
        for (int num : bulbs)
        {
            vec[num] = vec[num] ? 0 : 1;
        }
        for (int i = 0; i < vec.size(); i++)
        {
            if (vec[i])
            {
                ans.push_back(i);
            }
            
        }
        return ans;
        
    }
};