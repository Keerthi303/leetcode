class Solution {
public:
    string resultingString(string s) {
        string st;
        for(auto i : s){
            int d;
            if(st.size() != 0)
               d = abs(st[st.size()-1]-i);
            else d = -1;
            if(st.size()==0){
                st.push_back(i);
            }
            else if(d == 1 || (i == 'a' && st[st.size()-1] == 'z')||(i == 'z'&& st[st.size()-1]== 'a')){
                st.pop_back();
            }
            else st.push_back(i);
        }
         return st;
    }
};