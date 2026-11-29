class Solution {
public:
    int reverseNum(int n){
        int num = 0;
        while(n){
            num = (num*10) + n%10;
            n /= 10;
        }
        return num;
    }
    int findMirrorException(vector<int>& nums) {
        unordered_set<int> s;
        for(int i : nums) s.insert(i);
        for(int i : nums){
            if(s.find(reverseNum(i)) == s.end()) return i;
        }
        return -1;
    }
};