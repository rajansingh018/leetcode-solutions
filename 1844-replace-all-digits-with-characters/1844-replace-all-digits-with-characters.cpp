class Solution {
public:
    string replaceDigits(string s) {
        int l = s.length();
        for(int i=1; i<l; i += 2){
            s[i] = s[i-1]+s[i]-'0';
        }
        return s;
    }
};