class Solution {
public:
    bool isAnagram(string s, string t) {

        // If lengths are different, not an anagram
        if(s.length() != t.length()) {
            return false;
        }

        unordered_map<char, int> m;

        
        for(char c : s) {
            m[c]++;
        }

        
        for(char c : t) {
            m[c]--;
        }

        
        for(auto it : m) {
            if(it.second != 0) {
                return false;
            }
        }

        return true;
    }
};