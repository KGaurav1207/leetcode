class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
          unordered_map<char, unordered_set<char>> map;
    for (auto& m : mappings) {
        map[m[0]].insert(m[1]);
    }
    for (char c = '0'; c <= 'z'; ++c) { 
        map[c].insert(c);
    }
    for (int i = 0; i <= s.length() - sub.length(); ++i) {
        bool match = true;
        for (int j = 0; j < sub.length(); ++j) {
            if (map[sub[j]].find(s[i + j]) == map[sub[j]].end()) {
                match = false;
                break;
            }
        }
        if (match) return true;
    }
    return false;
    }
};