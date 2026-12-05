class Solution {
public:
    string resultingString(string s) {
        int i = 1;
        int n = s.size();
        stack<char> st;
        for(auto i : s){
            int d;
            if(!st.empty())
               d = abs(st.top()-i);
            else d = -1;
            if(st.empty()){
                st.push(i);
            }
            else if(d == 1 || (i == 'a' && st.top() == 'z')||(i == 'z'&& st.top() == 'a')){
                st.pop();
            }
            else st.push(i);
        }
        string ans = "";
        while (!st.empty()) {
        ans += st.top();
        st.pop();
        }
         reverse(ans.begin(),ans.end());
         return ans;
    }
};