class Solution {
public:
    long long mySqrt(long long x) {
        long long  lo = 0;
        long long hi = x;
        while(lo<=hi) {
            long long mid = lo + (hi-lo)/2;
            if(mid*mid == x) return mid;
            else if(mid*mid>x) hi = mid - 1;
            else lo = mid + 1;
        }
        return hi;
    }
};