class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int> mp;
        for(char c:s) mp[c]++;
        vector<pair<char, int>> v(mp.begin(), mp.end());
        sort(v.begin(), v.end(), [](auto &a, auto &b) {
            return a.second < b.second;
        });
        if(v.size()<=k) return 0;
        int sum=0;
        while(v.size()>k){
            sum += v[0].second;
            v.erase(v.begin());
        }
        return sum;
    }
};