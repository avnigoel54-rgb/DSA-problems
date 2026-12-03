class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        int n = arr.size();
        int l=0,r=n-1;

        for(int i=0;i<n-k;i++){
            if(x - arr[l] > arr[r]-x) l++;
            else r--;
        }
        vector<int> ans;
        for(int i=l; i<=r; i++){
            ans.push_back(arr[i]);
        }
        return ans;
    }
};