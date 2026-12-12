#include <string>
#include <unordered_map>

class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size()) return false; 
        
        int count[26];
        for (std::size_t i{0}; i < s.size(); ++i) {
            count[s[i] - 'a']++;
            count[t[i] - 'a']--;
        }
        for (const int n: count) {
            if (n != 0) return false;
        }
        return true;
    }
};
