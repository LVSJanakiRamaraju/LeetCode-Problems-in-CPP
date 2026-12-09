class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = s.size(), m = sub.size();

        unordered_map<char, unordered_set<char>> map;
        for(auto i : mappings) map[i[0]].insert(i[1]);

        for(int i=0; i<n-m+1; i++){
            for(int j=0; j < m; j++){
                if(s[i+j] != sub[j] && map[sub[j]].find(s[i+j]) == map[sub[j]].end()) break;
                if(j == m-1) return true; 
            }
        }
        return false;
    }
};