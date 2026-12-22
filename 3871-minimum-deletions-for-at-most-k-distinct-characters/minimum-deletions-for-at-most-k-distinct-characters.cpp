class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.size();
        vector<int>freq(26,0);

        for (auto &ch : s){
            freq[ch - 'a']++;
        }

        int del = 0;

        sort(freq.begin(), freq.end());

        for(int i = 0; i<26-k; i++){
            del += freq[i];
        }

        return del;
    }
};