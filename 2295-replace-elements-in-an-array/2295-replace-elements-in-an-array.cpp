class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> hp;
        int n  = nums.size(),m = operations.size();
        for(int i = 0; i < n; i++){
            hp[nums[i]] = i;
        }
        for(auto i : operations){
            int k = hp[i[0]] ;
            hp[i[1]] = k;
            nums[k] = i[1];
            hp.erase(i[0]);
        }
        return nums;
    }
};