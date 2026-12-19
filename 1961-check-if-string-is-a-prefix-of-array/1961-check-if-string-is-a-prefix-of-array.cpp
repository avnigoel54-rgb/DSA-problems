class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string s2="";
        if(s==s2) return true;
        for(string str : words){
            s2+=str;
            if(s2 == s) return true;
        }
        return false;
    }
};