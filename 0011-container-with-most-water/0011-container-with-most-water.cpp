class Solution {
public:
    int maxArea(vector<int>& h) {
        int mx = 0;
        int i=0,j=h.size()-1;
        while(i<j){
            mx = max(mx, min(h[i],h[j]) * (j-i));
            if(h[i] > h[j]) j--;
            else i++;
        }
        return mx;
    }
};