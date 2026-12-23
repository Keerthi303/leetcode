class Solution {
public:
    vector<string> buildArray(vector<int>& target, int k) {
        int n = target.size();
        int j = 1;
        vector<string> ans;
        int i = 0;

        while(i < n){
            if(target[i] == j){
            ans.push_back("Push");
            i++;
            j++;
            }
            else {
                ans.push_back("Push");
                ans.push_back("Pop");
                j++;
            }
        }
        // reverse(ans.begin(),ans.end());
        return ans;
    }
};