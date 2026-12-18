#include <iostream>
using namespace std;

class Solution
{
public:
    bool canAliceWin(int n)
    {
        if (n < 10)
        {
            return false;
        }
        else if (n == 10)
        {
            return true;
        }
        int stone = 10;
        while (true)
        {
            if (n < stone)
            {
                return stone % 2 == 1 ? true : false;
            }
            else if (n >= stone)
            {
                n -= stone;
                stone--;
            }
        }
    }
};