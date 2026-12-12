class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long mx1=INT_MIN,mx2=INT_MIN;
        for(int i:nums){
            if(abs(i)>=mx1){
                mx2 = mx1;
                mx1 = abs(i);
            }
            else if(abs(i)>=mx2){
                mx2 = abs(i);
            }
        }
        return mx1*mx2*100000LL;
    }
};