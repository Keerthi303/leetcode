class Solution {
public:
int mod = 1e9+7;
    string binary(int n) {
        string s = "";
        while (n) {
            if (n & 1)
                s += '1';
            else
                s += '0';

            n = n >> 1;
        }
        reverse(s.begin(), s.end());
        return s;
    }
    int concatenatedBinary(int n) {
        string ans = "";
        for (int i = 1; i <= n; i++) {
            string k = binary(i);
            //cout << k << endl;
            ans += k;
        }
        //cout << ans;
        int pow = 1;
        int a = 0;
        for(int i = ans.size()-1; i >=0 ;i--){
            if(ans[i] == '1')
            a = ((a%mod)+(pow%mod))%mod;
            pow = (1LL*pow*2)%mod;
        }
        return a%mod;
    }
};