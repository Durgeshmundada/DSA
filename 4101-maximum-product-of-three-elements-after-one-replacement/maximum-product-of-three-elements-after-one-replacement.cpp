class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        int n = nums.size();

        long long a = nums[0];
        long long b = nums[1];
        long long c = nums[n-2];
        long long d = nums[n-1];

        long long res = LLONG_MIN;

        res = max(res, a * b * 100000LL);
        res = max(res, c * d * 100000LL);
        res = max(res, -a * d * 100000LL);

        return res;
    }
};