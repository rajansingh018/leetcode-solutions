class Solution {
public:
    bool canAliceWin(vector<int>& nums) {
        long long sum1 = 0;
        long long sum2 = 0;
        for(int num : nums){
            if(num < 10) sum1 += num;
            if(num > 9) sum2 += num;
        }
        if(sum1 == sum2) return false;

        return true;
    }
};