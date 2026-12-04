class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.size();

        int i = 0, j = n-1;
        while(i<=j){
            if(s[i] == s[j]) return i;
            if(i == j) return -1;
            i++;
            j--;
        }

        return -1;
    }
};