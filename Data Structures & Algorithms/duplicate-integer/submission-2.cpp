#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;
class Solution
{
public:
    bool hasDuplicate(vector<int> &nums)
    {
        // linear time
        // O(n) time
        // O(n) size
        // This is my attempt to fix the time complexity problem using unordered_set.
        unordered_set<int> numset{};
        

        for (size_t i = 0; i < nums.size(); i++)
        {
            auto result = numset.insert(nums[i]);
            if (!result.second) return true; 
        }
        return false;
    }
};