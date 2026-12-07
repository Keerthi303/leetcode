class Solution {
public:
    int minimumBuckets(string hamsters) {
        int cnt = 0;
        for(int i = 0; i < hamsters.size(); i++){
            
            if(hamsters[i] == 'H'){
                if(i < hamsters.size()-1 && hamsters[i+1] == 'D')continue;
                if(i > 0 && hamsters[i-1] == 'D')continue;
                if(i<hamsters.size()-1 && hamsters[i+1] == '.'){//h
                    hamsters[i+1] = 'D';
                    cnt++;
                    continue;
                }
                 if(i>0 && hamsters[i-1] == '.'){
                    hamsters[i-1] = 'D';
                    cnt++;
                    continue;
                }
                return -1;
            }
        }
           return cnt;
    }
};