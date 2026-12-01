class Solution {
public:
    int numJewelsInStones(string jewels, string stones) {
        int cnt=0;
        if(stones.length()==0) return 0;
        unordered_set<char> jewelSet(jewels.begin(), jewels.end());
        for(char ch : stones){
            if(jewelSet.count(ch)){
                cnt++;
            }
        }
        return cnt;
    }
};