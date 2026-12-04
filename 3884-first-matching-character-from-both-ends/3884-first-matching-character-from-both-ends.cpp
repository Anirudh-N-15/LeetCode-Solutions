class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.size(), ans = 1e3 ;

        for(int i = 0; i <= n/2; i++) {
            if(s[i] == s[n-i-1]) {
                ans = min(ans,i) ;
            }
        }
        return ans == 1e3 ? -1 : ans ;
    }
};