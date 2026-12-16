class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        //hash map to store required number for solution and the index to matching pair
        std::unordered_map<int,int> m;

        for(int i = 0; i < nums.size(); i++){
            //check if map has value
            if(m.contains(nums[i])){
                return {m[nums[i]],i};
            }

            //insert value into map
            m[target - nums[i]] = i;
        }

        return {};
    }
};
