class Solution {
public:
    bool isPerfectSquare(int num) {
        for(long long i=1;i*i<=num;i++){
            if(1LL*i*i==num) return true;
        }
        return false;
    }
};