#include <vector>
#include <unordered_map>
using namespace std;
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        // So we can save every number that we found so far, and then if we find another number in the next iteration, we're just going to look for the target minus the current number. If that's equal to zero, then that's a pair, right? Okay, so that's what I'm gonna do in here.
        // map num, idx list
        unordered_map<int, vector<int>> m{};
    
        
        for (int i = 0; i < nums.size(); i++)
        {
            m[nums[i]].push_back(i);
            if (m[target - nums[i]].empty()) continue;
            
            int idx = m[(target - nums[i])].front();
            if (idx < i)
            {
                return {idx,i};
            } else if (i > idx)
            {
                return {i,idx};
            }else
            {
                continue;
            }
        }
        return {};
        
        
    }
};
