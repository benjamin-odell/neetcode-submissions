

class Solution {
   public:
    template <std::size_t N>
    struct ArrayHash {
        std::size_t operator()(const std::array<int, N>& a) const noexcept {
            std::size_t h = 0;
            for (int x : a) {
                h ^= std::hash<int>{}(x) + 0x9e3779b9 + (h << 6) + (h >> 2);
            }
            return h;
        }
    };
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> ans;

        // char count for all strings
        vector < array<int, 26>> strs_cnt;

        // loop through strs
        for (string s : strs) {
            array<int, 26> count = {};
            // increment count for char
            for (char c : s) {
                count[c - 'a']++;
            }

            // push to vector
            strs_cnt.push_back(count);
        }

        // map to map strings to index
        unordered_map<array<int, 26>, int, ArrayHash<26>> m;

        // loop through list of arr
        for (int i = 0; i < strs.size(); i++) {
            // check if in hash map
            if (m.contains(strs_cnt[i])) {
                // push into ans
                ans[m[strs_cnt[i]]].push_back(strs[i]);
            } else {
                // insert into unordered map
                m[strs_cnt[i]] = ans.size();

                // push new vector into ans
                ans.push_back({strs[i]});
            }
        }

        return ans;
    }
};
