class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        unordered_map<char, vector<int>> fq1, fq2;
        long long ans = 0;
        for(int i = 0; i < s.length(); i++) {
            fq1[s[i]].push_back(i);
            fq2[t[i]].push_back(i);
        }
        for(auto &it : fq1) {
            char ch = it.first;
            int n = it.second.size();
            for(int j = 0; j < n; j++) {
                ans += abs(it.second[j] - fq2[ch][j]);
            }
        }
        return ans;
    }
}
;