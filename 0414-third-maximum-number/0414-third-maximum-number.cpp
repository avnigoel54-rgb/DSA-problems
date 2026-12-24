class Solution {
public:
    int thirdMax(vector<int>& nums) {
        long long mx = LLONG_MIN, s_mx = LLONG_MIN, t_mx = LLONG_MIN;
        for(int i:nums){
            if(i == mx or i == s_mx or i == t_mx) continue;
            if(i>mx){
                t_mx = s_mx;
                s_mx = mx;
                mx = i;
            }
            else if(i>s_mx){
                t_mx =s_mx;
                s_mx = i;
            }
            else if(i>t_mx) t_mx = i;
        }
        if(t_mx != LLONG_MIN) return t_mx;
        return mx;
    }
};