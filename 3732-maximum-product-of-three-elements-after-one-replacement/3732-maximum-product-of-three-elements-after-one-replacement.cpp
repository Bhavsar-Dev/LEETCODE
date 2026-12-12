class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long mx = 0, m1 = 0;
        for(int x : nums) {
            long long v = abs(x);
            if(v > mx) {
                m1 = mx;
                mx = v;
            }
            else if(v > m1) {
                m1 = v;
            }
        }
        return mx * m1 * 100000LL;
    }
};