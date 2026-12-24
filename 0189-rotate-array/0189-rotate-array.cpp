class Solution {
public:
    void rotate(vector<int>& arr, int k) {
        int n = arr.size();
        k = k % n;
        k = n - k;
        reverse(arr.begin(), arr.begin() + k);
        reverse(arr.begin() + k, arr.begin() + n);
        reverse(arr.begin(), arr.end());
    }
};