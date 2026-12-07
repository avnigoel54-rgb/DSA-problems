class Solution {
public:
    int firstUniqChar(string s) {
        map<int,int> mp;
        int n=s.size();
        for(char c:s) mp[c]++;
        for(int i=0;i<n;i++){
            if(mp[s[i]]==1) return i;
        }
        return -1;
    }
};