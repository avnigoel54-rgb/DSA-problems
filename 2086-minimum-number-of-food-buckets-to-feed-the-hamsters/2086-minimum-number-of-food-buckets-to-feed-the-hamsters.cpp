class Solution {
public:
    int minimumBuckets(string hamsters) {
        int cnt=0,n=hamsters.size();
        for(int i=0;i<n;i++){
            if(hamsters[i]=='H'){
                if(i>0 && hamsters[i-1]=='B')continue; 
                if(i<n-1 && hamsters[i+1]=='B')continue; 
                else if(i<n-1 && hamsters[i+1]=='.'){
                    hamsters[i+1]='B';
                    cnt++;
                }
                else if(i>0 && hamsters[i-1]=='.'){
                    hamsters[i-1]='B';
                    cnt++;
                }
                else return -1;
            }
        }
        return cnt;
    }
};