class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        int N = nums.size(), K = k;
        vector<int> prefixsum(N);
        unordered_map<int, vector<int>> um;
        int count = 0;
        um[0].push_back(-1);
        prefixsum[0] = nums[0];
        for(int i = 1; i < N; i++) {
            prefixsum[i] = prefixsum[i-1]+nums[i];
        }
        for(int i = 0; i < N; i++) {
            if(um.find((prefixsum[i]%K + K)%K) != um.end()) {
                count += um[(prefixsum[i]%K + K)%K].size();
            }
            um[(prefixsum[i]%K + K)%K].push_back(i);
        }
        return count;
    }
};