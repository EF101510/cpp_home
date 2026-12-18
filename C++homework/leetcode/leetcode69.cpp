#include <iostream>
using namespace std;

class Solution
{
public:
    int mySqrt(int x)
    {   
        int left = 0;
        int right = x;
        while (left <= right)
        {
            int mid = left+(right- left)/2;
            long long sqrt = mid*mid;
            if (sqrt < x)
            {
                left = mid+1;
            }
            else if (sqrt>x)
            {
                right = mid;
            }
            else return mid;
            
        }
        return -1;
    }
};