class Solution {
public:
    int longestOnes(vector<int>& arr, int k) {
        int count = 0;
        int i=0, j=0;
        int n = arr.size();
        int zeroS = 0;
        while(j<n){
            if(arr[j] == 0) zeroS++;
            while(zeroS > k){
                if(arr[i] == 0) zeroS--;
                i++;
            }
            count = max(count, j-i+1);
            j++;
        }
        return count;
    }
};