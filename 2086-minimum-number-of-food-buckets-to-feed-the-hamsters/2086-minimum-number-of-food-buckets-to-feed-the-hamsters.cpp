
class Solution {
public:
    int minimumBuckets(string h) {
        int n = h.size();
        vector<int> bucket(n, 0);
        int count = 0;
        for(int i = 0; i < n; i++) {
            if(h[i] != 'H') continue;
            if(i > 0 && bucket[i-1] == 1) continue;
            if(i+1 < n && h[i+1] == '.') {
                bucket[i+1] = 1;
                count++;
            } else if(i > 0 && h[i-1] == '.') {
                bucket[i-1] = 1;
                count++;
            }
            else {
                return -1;
            }
        }
        return count;
    }
};
