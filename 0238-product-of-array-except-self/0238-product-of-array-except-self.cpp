class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> answer(nums.size(), 0);
        int flag = 0;
        for(int i = 0; i < nums.size(); i++) {
            if(nums[i] == 0) {
                flag+=1;
            }
        }
        long long totalpro = 1;
        for(int i = 0; i < nums.size(); i++) {
            if(nums[i] != 0) {
                totalpro*= nums[i];
            }
        }
        if(flag == 0) {
            for(int i = 0; i < nums.size(); i++) {
                answer[i] = totalpro/nums[i];
            }
        }
        else if(flag == 1) {
            for(int i = 0; i < nums.size(); i++) {
                if(nums[i] == 0) {
                    answer[i] = totalpro;
                }
            }
        }
        return answer;
    }
};

