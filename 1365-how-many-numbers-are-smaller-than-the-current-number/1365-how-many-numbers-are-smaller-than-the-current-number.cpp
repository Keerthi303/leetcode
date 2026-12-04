class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        vector<int> n = nums;
        unordered_map<int,int> hp;
        sort(nums.begin(),nums.end());
        for(int i = nums.size()-1; i >=0 ; i--){
            hp[nums[i]] = i;
        }
        vector<int> ans(nums.size(),0);
        for(int i = 0; i < n.size(); i++){
            ans[i] = hp[n[i]];
        }
        return ans;
    }
};