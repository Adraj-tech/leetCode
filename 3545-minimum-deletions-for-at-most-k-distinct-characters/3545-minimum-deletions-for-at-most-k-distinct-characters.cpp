class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> hash(26, 0);
        for (int i = 0; i < s.length(); i++) {
            hash[s[i] - 'a']++;
        }
        sort(hash.begin(), hash.end());
        int count = 0;
        int ans = 0;
        for (int i = 25; i >= 0; i--) {
            if (hash[i] == 0)
                break;
            count++;
            if (count > k) {
                ans += hash[i];
            }
        }
        return ans;
    }
};