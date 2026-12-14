// class Solution {
// public:
//     vector<int> productExceptSelf(vector<int>& nums) {
//         vector<int> answer(nums.size(), 0);
//         int flag = 0;
//         for(int i = 0; i < nums.size(); i++) {
//             if(nums[i] == 0) {
//                 flag+=1;
//             }
//         }
//         long long totalpro = 1;
//         for(int i = 0; i < nums.size(); i++) {
//             if(nums[i] != 0) {
//                 totalpro*= nums[i];
//             }
//         }
//         if(flag == 0) {
//             for(int i = 0; i < nums.size(); i++) {
//                 answer[i] = totalpro/nums[i];
//             }
//         }
//         else if(flag == 1) {
//             for(int i = 0; i < nums.size(); i++) {
//                 if(nums[i] == 0) {
//                     answer[i] = totalpro;
//                 }
//             }
//         }
//         return answer;
//     }
// };


class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int prefixleft[nums.size()], prefixright[nums.size()];
        prefixleft[0] = 1;
        prefixright[nums.size() - 1] = 1;
        for(int i = 1; i < nums.size(); i++) {
            prefixleft[i] = prefixleft[i-1]*nums[i-1];
        }
        for(int i = nums.size()-2; i >= 0; i--) {
            prefixright[i] = prefixright[i+1]*nums[i+1];
        }
        vector<int> answer(nums.size());
        for(int i = 0; i < nums.size(); i++) {
            answer[i] = prefixleft[i]*prefixright[i];
        }
        return answer;
    }
};