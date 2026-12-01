class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> map;

        for(int i = 0; i<nums.size(); i++) {
            int num = nums[i];
            int moreneeded = target - num;

            if(map.find(moreneeded) != map.end()) {
                return {map[moreneeded], i};
            }
            else map[num] = i;
        }
        return {-1, -1};
    }
};