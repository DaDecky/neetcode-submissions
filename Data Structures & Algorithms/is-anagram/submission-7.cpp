#include <string>
#include <unordered_map>
#include <array>
using namespace std;

class Solution {
public:
    bool isAnagram(string s, string t) {
        // I think what we can do in here is we can make like.
        // Hash map to keep count of total character in both string. Then we compare that hash map. If they're the same, then it's anagram. If not, then it's not.

        // early stop
        if (s.length() != t.length()){
            return false;
        }

        // Actually we don't need map. We just need a fixed array of 26 characters that count the frequency of each character.
        array<int, 26> sf{0};
        array<int, 26> tf{0};

        for (auto &&i : s)
        {
            sf[i - 'a']++;
        }
        for (auto &&i : t)
        {
            tf[i - 'a']++;
        }

        for (size_t i = 0; i < 26; i++)
        {
            if (sf[i] != tf[i]) return false;
        }
        return true;
    }
};
