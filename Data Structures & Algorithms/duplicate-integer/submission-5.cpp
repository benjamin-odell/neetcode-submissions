class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> s;
        for(int i : nums){
            //check for i in set
            if(s.find(i) != s.end()) //is contained in set
                return true;

            //add value to set
            s.insert(i);
        }

        return false;
    }
};