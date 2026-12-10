class Solution {
public:
    int minimumBuckets(string hamsters) {
        int left=-1;
        int result=0;
        for(int i=0;i<hamsters.size();i++){
            if(hamsters[i]=='H'){
                if(left==-1){
                    if(i==hamsters.size()-1||hamsters[i+1]=='H') return -1;
                    result++;
                    i++;
                    left=1;
                }
                else if(left==0){
                    if(i!=hamsters.size() && hamsters[i+1]=='.'){
                        left=1;
                        i++;
                    }
                    else{
                        left=-1;
                    }
                    result++;
                }
                else{
                    left=-1;
                }
            }
            else{
                left=0;
            }
        }
        return result;
    }
};