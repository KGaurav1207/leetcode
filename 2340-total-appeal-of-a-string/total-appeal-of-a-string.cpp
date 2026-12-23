class Solution {
    using ll = long long;
public:
    long long appealSum(string s) {
    vector<ll> lastPos(26, 0);
    ll totalAppeal = 0, currentAppeal = 0;
    
    for (ll i = 0; i < s.length(); ++i) {
        ll charIndex = s[i] - 'a';
        
        currentAppeal += i + 1 - lastPos[charIndex];
        totalAppeal += currentAppeal;

        lastPos[charIndex] = i + 1;
    }
    return totalAppeal;
    }
};