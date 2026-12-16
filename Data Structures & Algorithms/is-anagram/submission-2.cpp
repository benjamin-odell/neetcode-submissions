class Solution {
public:
    bool isAnagram(string s, string t) {
        //map to hold character and the character count for strings
        std::unordered_map<char, int> s_map;
        std::unordered_map<char, int> t_map;


        //loop through first string
        for(char c : s){
            //check if in unordered map

            if(s_map.contains(c)){
                //in map
                s_map[c]++;
            }
            else{
                //not in map
                s_map[c] = 1;
            }
        }

        //loop through second string
        for(char c : t){
            //check if in unordered map

            if(t_map.contains(c)){
                //in map
                t_map[c]++;
            }
            else{
                //not in map
                t_map[c] = 1;
            }
        }


        return s_map == t_map;
    }
};
