class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> ans;

        //char count for all strings
        vector<string> strs_cnt;

        //loop through strs
        for(string s : strs){
            int count[26] = {};
            //increment count for char
            for(char c : s){
                count[c - 'a']++;
            }

            //strs_cnt.push_back(count);

            string str = "";

            //loop through arr
            for(int n : count){
                str += to_string(n) + ",";
            }

            //push to vector
            strs_cnt.push_back(str);
        }

        //map to map strings to index
        unordered_map<string,int> m;

        //loop through list of arr
        for(int i = 0; i < strs.size(); i++){
            //check if in hash map
            if(m.contains(strs_cnt[i])){
                //push into ans
                ans[m[strs_cnt[i]]].push_back(strs[i]);
            }else{
                //insert into unordered map
                m[strs_cnt[i]] = ans.size();

                //push new vector into ans
                ans.push_back({strs[i]});
            }
        }

        return ans;
    }
};
