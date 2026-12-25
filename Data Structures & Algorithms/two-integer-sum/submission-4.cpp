#include <vector>
#include <unordered_map>
using namespace std;
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        // So we can save every number that we found so far, and then if we find another number in the next iteration, we're just going to look for the target minus the current number. If that's equal to zero, then that's a pair, right? Okay, so that's what I'm gonna do in here.
        // map num, idx list
        unordered_map<int, int> m{};
    
        for (int i = 0; i < nums.size(); i++)
        {
            // check wether pair exists
            // we can't get duplicate idx because we only visit once each
            auto it = m.find(target - nums[i]);
            if (it != m.end()) return {it->second, i};

            // if not we'll populate
            m[nums[i]] = i;
        }
        return {};
    }
};
