#include <iostream>
#include <vector>
#include <set>
using namespace std;
class Solution
{
public:
    bool hasDuplicate(vector<int> &nums)
    {
        // linear time
        // O(n) time
        // O(n) size
        set<int> numset{};
        

        for (size_t i = 0; i < nums.size(); i++)
        {
            auto result = numset.insert(nums[i]);
            if (!result.second) return true; 
        }
        return false;
    }
};