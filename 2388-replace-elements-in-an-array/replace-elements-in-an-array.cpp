class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& op) {
        unordered_map<int,int>um;
        for(int i=0;i<nums.size();i++){
            um[nums[i]]=i;
        }
        for(int i=0;i<op.size();i++){
            int idx=um[op[i][0]];
            nums[idx]=op[i][1];
            um.erase(op[i][0]);
            um[nums[idx]]=idx;
        }
        return nums;
    }
};