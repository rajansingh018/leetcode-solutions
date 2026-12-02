class Solution {
public:
    vector<string> uncommonFromSentences(string s1, string s2) {
        unordered_map<string, int> count;
        istringstream iss(s1 + " " + s2);
        string word;
        while (iss >> word) {
            count[word]++;
        }
        vector<string> ans;
        for(const auto& [w, freq] : count){
            if(freq == 1) ans.push_back(w);
        }
        return ans;
    }
};