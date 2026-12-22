class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> fq(26, 0);
        for(char c : s){
            fq[c-'a']++;
        }
        sort(fq.begin(), fq.end());
        int count = 0;
        for(int i : fq){
            if(i>0) count++;
        }
        if(count <= k) return 0;
        int i = 25;
        int ans = 0;
        while(i>=0){
            if(k>0){
                k--;
            }else{
                ans += fq[i];
            }
            i--;
        }
        return ans;
    }
};