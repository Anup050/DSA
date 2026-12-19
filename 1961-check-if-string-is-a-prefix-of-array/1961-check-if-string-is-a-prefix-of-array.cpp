class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.length();
        int m = words.size();
        int i=0;
        int j = 0;
        while(i<n && j<m){
            string str = words[j];
            for(int k=0; k<str.length(); k++){
                if(s[i] != str[k]) return false;
                i++;
            }
            j++;
        }
        return i == n;
    }
};