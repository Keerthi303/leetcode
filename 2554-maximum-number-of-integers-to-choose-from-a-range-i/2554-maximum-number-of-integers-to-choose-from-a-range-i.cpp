class Solution {
public:
    int maxCount(vector<int>& banned, int n, int maxSum) {
        unordered_map<int,int>hp;
        for(int i = 0; i < banned.size(); i++){
             if(banned[i] > n)continue;
            hp[banned[i]]++;
        }
        int cnt = 0,sum = 0,i = 1;
        while(i <= n){
            if(hp[i] == 0 ){
                if(sum+i <= maxSum){
                    sum += i;
                    cnt++;
                }
            }
            i++;

        }
        return cnt;

    }
};