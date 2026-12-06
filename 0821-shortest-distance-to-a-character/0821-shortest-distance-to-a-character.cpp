class Solution {
public:
    vector<int> shortestToChar(string s, char c) {
        int n = s.length();
        vector<int> c_positions;
    //record c positions
        for (int i = 0; i < n; ++i) {
            if (s[i] == c) {
                c_positions.push_back(i);
            }
        }
        vector<int> ans(n);

        for(int i=0; i<n; i++){
            int min_dist = INT_MAX;
            for(int pos : c_positions){
                min_dist = min(min_dist, abs(i-pos));
            }
            ans[i] = min_dist;
        }
        return ans;
    }
};