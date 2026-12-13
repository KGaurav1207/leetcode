class Solution {
public:
    string replaceDigits(string s) {
        string ans = "";
        char prev;
        for(char ch : s){
            if(ch>='a' && ch<='z'){
                ans += ch;
            }
            else{
              char c = prev + (ch - '0');
              ans += c;

            }
            prev = ch;
        }

        return ans;
    }
};