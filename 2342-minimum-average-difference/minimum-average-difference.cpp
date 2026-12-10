class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long n = nums.size();
        long long minavg = LLONG_MAX;
        long long result = 0;
        long long sumleft = 0;
        long long sumright = 0;

        for (long long i = 0; i < nums.size(); i++) {
            sumright += nums[i];
        }

        for (long long i = 0; i < nums.size(); i++) {

            sumleft += nums[i];
            long long avgleft = sumleft / (i + 1);

            if (i == n - 1) {
                long long res = avgleft;
                if (res < minavg) {
                    minavg = res;
                    result = i;
                }
                continue;
            }

            sumright -= nums[i];
            long long avgright = sumright / (n - i - 1);
            long long res = abs(avgleft - avgright);

            if (res < minavg) {
                minavg = res;
                result = i;
            }
        }
        return result;
    }
};