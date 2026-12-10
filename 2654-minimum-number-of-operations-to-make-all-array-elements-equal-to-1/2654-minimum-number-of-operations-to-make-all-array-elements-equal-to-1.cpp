class Solution {
public:
    int minOperations(vector<int>& nums) {
        int cnt = 0;
        int cntOne = 0;
        for(int i = 0; i < nums.size();i++){
            if(nums[i] == 1)cntOne++;
        }
        if(cntOne >= 1)return nums.size()-cntOne;
        int ans = INT_MAX;
        for(int i = 0; i < nums.size()-1; i++){
            cnt = 0;
            vector<int>temp = nums;
            for(int j = i ; j < nums.size()-1; j++){
            cnt++;
            temp[j+1] = gcd(temp[j],temp[j+1]);
            if(temp[j+1] == 1) {
                ans = min(ans,cnt+(int)nums.size()-1);
            }
            }
            
        }
        if(ans != INT_MAX) return ans;
        return -1;
    }
};