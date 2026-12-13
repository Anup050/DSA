class Solution {
public:
    int longestGoodSubsequence(vector<int>& nums) {
        return (nums.size()%2 == 0) ? nums.size()/2 : (nums.size()/2)+1;
    }
};