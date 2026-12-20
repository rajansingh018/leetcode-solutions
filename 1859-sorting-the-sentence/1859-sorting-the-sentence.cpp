class Solution {
public:
    string sortSentence(string s) {
        istringstream iss(s);
        string word, ans;
        vector<string> words(10);

        while (iss >> word) {
            int pos = word.back() - '0';
            word.pop_back(); // Remove the trailing digit
            words[pos] = word;
        }

        // Reconstruct the sentence in order
        for (int i = 1; i < 10; ++i) {
            if (!words[i].empty()) {
                ans += words[i] + " ";
            }
        }

        ans.pop_back(); // Remove the trailing space
        return ans;
    }
};