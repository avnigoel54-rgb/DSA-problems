class Solution {
public:
    string freqAlphabets(string s) {
        string ans="";
        int n=s.size();
        for(int i=0;i<n;i++){
            if(i+2<n && s[i+2]=='#'){
                ans+= ((stoi(s.substr(i,2))) - 1 +'a');
                i+=2;
            }
            else ans+= (s[i]-'0') - 1 +'a';
        }
        return ans;
    }
};