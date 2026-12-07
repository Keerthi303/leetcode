class Solution {
public:
    int minimumBuckets(string hamsters) {
        int cnt = 0;
        for(int i = 0; i < hamsters.size(); i++){
            
            if(hamsters[i] == 'H'){
                int flag = -1;
                if(i < hamsters.size()-1 && hamsters[i+1] == 'D')continue;
                if(i > 0 && hamsters[i-1] == 'D')continue;
                if(i<hamsters.size()-1 ){//h
                    if(hamsters[i+1] == '.'){
                    hamsters[i+1] = 'D';
                    cnt++;
                    flag = 1;
                    }
                }
                 if((i>0)&& flag != 1){
                    if(hamsters[i-1] == '.'){
                    hamsters[i-1] = 'D';
                    cnt++;
                    flag = 1;
                    }
                
                }
                if(flag == -1) return flag;
            }
         
        }
           return cnt;
    }
};