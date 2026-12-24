class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> hash;
        if(s.size() == 0) return 0;
        int ans = 1;
        int l = 0;
        int r = 0;
        int n = s.size();
        while(r<n){
            if(hash.find(s[r]) != hash.end()){
                l = max(l, hash[s[r]] + 1);
            }
            hash[s[r]] = r;
            ans = max(ans, r-l+1);
            r++;
        }
        return ans;
    }
};
