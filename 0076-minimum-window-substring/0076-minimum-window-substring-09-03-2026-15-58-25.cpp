class Solution {
public:
    string minWindow(string s, string t) {
        int n = s.length(), m = t.length();
        if (n < m)
            return "";
        int l = 0;
        vector<int> mp(128, 0);
        for (char i : t) {
            mp[i]++;
        }
        int cnt = 0,st=0,len=INT_MAX;
        string ans;
        for (int r = 0; r < n; r++) {

            if (mp[s[r]] > 0) {
                cnt++;
            }
            mp[s[r]]--;

            while (cnt == m) {
                if (r - l + 1 < len) {
                      st = l;
                      len = r - l + 1;
                }
                mp[s[l]]++;

                if (mp[s[l]] > 0) {
                    cnt--;
                }
                l++;
            }
        }
        if(len == INT_MAX) return "";
        return s.substr(st, len);
    }
};